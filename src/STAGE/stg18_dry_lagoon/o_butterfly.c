/** Dry Lagoon butterflies, with their flight samples and animated display. */
#include "assets/stg18D/o_butterfly.inc"

#include <MAIN/game_state.h>
#include <OBJECT/pad_clip_record_gc.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njdirect.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/task.h>
#include <set.h>
#include <stddef.h>
#include <stdlib.h>

extern s32 dry_lagoon_stg18_d_5_signed_words;
extern NJS_TEXLIST *dry_lagoon_lagoon_butterfly_assets_texture_lists_2[4];
extern NJS_CNK_MODEL **dry_lagoon_lagoon_butterfly_assets_chunk_model_table_4[3];
extern PadClipRecordGC dry_lagoon_lagoon_butterfly_assets_pad_render_records[10];

void DrawUniformChunkDirect(NJS_DIRECT_HEAD *model, f32 scale);
void RunTriggeredAnimationDrawModel(NJS_CNK_MODEL *model, f32 scale);

typedef struct Butterfly {
    s32 kind;
    Angle phase;
    NJS_POINT3 pos;
    Angle3 ang;
    f32 amplitude;
    Angle speed;
    Angle pitchRate;
    Angle yawRate;
    struct Butterfly *previous;
    struct Butterfly *next;
    task *owner;
} Butterfly;

size_assert(Butterfly, 0x3C);
static_assert(offsetof(Butterfly, next) == 0x34);
void *MAlloc(u32);
void syFree(void *);
void CalcVectorAnglesYX(f32 x, f32 y, f32 z, Angle *pitch, Angle *yaw);
void ObjectButterflyDest(task *);
void ObjectButterflyExec(task *);
void ObjectButterflyDispSort(task *);
Butterfly *AllocButterfly(task *);
void FreeButterfly(Butterfly *);
void UpdateButterflyFlight(Butterfly *);
void DrawLagoonMotionPoint(Butterfly *);

void ObjectButterfly(task *tp)
{
    s32 i;

    if (!CheckRangeOut(tp)) {
        tp->disp_sort = ObjectButterflyDispSort;
        tp->exec = ObjectButterflyExec;
        tp->dest = ObjectButterflyDest;
        for (i = 0; i < tp->twp->ang.z; ++i)
            AllocButterfly(tp);
    }
}

void ObjectButterflyDest(task *tp)
{
    while (tp->awp)
        FreeButterfly((Butterfly *)tp->awp);
}

void ObjectButterflyExec(task *tp)
{
    Butterfly *point = (Butterfly *)tp->awp;

    if (CheckRangeOut(tp))
        return;
    for (; point; point = point->next)
        UpdateButterflyFlight(point);
}

void ObjectButterflyDispSort(task *tp)
{
    Butterfly *point = (Butterfly *)tp->awp;

    for (; point; point = point->next)
        DrawLagoonMotionPoint(point);
}

Butterfly *AllocButterfly(task *owner)
{
    Butterfly *point = MAlloc(sizeof(Butterfly));

    if (!point)
        return NULL;
    point->previous = NULL;
    point->next = (Butterfly *)owner->awp;
    if (point->next)
        point->next->previous = point;
    point->owner = owner;
    owner->awp = (anywk *)point;

    point->kind = (s32)(3.0f * (0.000030517578125f * (f32)rand()));
    point->phase = (Angle)(65536.0f * (0.000030517578125f * (f32)rand()));
    point->amplitude = 1.0f + 0.25f * (0.000030517578125f * (f32)rand());
    point->speed = (Angle)(32.0f + 16.0f * (0.000030517578125f * (f32)rand()));
    point->pitchRate = (Angle)(48.0f + 48.0f * (0.000030517578125f * (f32)rand()));
    point->yawRate = (Angle)(48.0f + 48.0f * (0.000030517578125f * (f32)rand()));
    if (point->pitchRate & 1)
        point->pitchRate = -point->pitchRate;
    if (point->yawRate & 1)
        point->yawRate = -point->yawRate;
    return point;
}

void FreeButterfly(Butterfly *point)
{
    if (point) {
        if (point->next) {
            point->next->previous = point->previous;
        }
        if (point->previous) {
            point->previous->next = point->next;
        } else if (point->owner) {
            point->owner->awp = (anywk *)point->next;
        }
        syFree(point);
    }
}


typedef struct ButterflyOrigin {
    f32 value ATTRIBUTE_ALIGN(8);
} ButterflyOrigin;
size_assert(ButterflyOrigin, 8);
extern const ButterflyOrigin dry_lagoon_stg18_d_5_butterfly_origin_records;

void UpdateButterflyFlight(Butterfly *point)
{
    taskwk *work;
    task *owner;
    Angle yaw;
    Angle pitch;
    Angle time;
    f32 radius;
    NJS_VECTOR offset;
    NJS_POINT3 old;

    owner = point->owner;
    work = owner->twp;
    time = sa2GameState.stageFrameCount + point->phase;
    radius = work->scl.x;
    radius = 0.667f * radius + 0.333f * (radius * njSin(time * point->speed));
    pitch = (Angle)(njSin(time * point->pitchRate) * (f32)owner->twp->ang.x);
    yaw = (Angle)(njSin(time * point->yawRate) * (f32)owner->twp->ang.x);
    offset.x = offset.z = dry_lagoon_stg18_d_5_butterfly_origin_records.value;
    offset.y = radius;
    old = point->pos;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&work->pos);
    njRotateY(NULL, yaw);
    njRotateX(NULL, pitch);
    njCalcPoint(NULL, &offset, &point->pos);
    njPopMatrixEx();
    CalcVectorAnglesYX(point->pos.x - old.x, point->pos.y - old.y, point->pos.z - old.z,
                       &point->ang.x, &point->ang.y);
}

void DrawLagoonMotionPoint(Butterfly *point)
{
    u32 frame = ((u32)point->phase + ((u32)sa2GameState.stageFrameCount >> 1)) % 3;

    njPushMatrixEx();
    njTranslateEx(&point->pos);
    njRotateY(NULL, point->ang.y);
    njRotateX(NULL, point->ang.x);
    njSetTexture(dry_lagoon_lagoon_butterfly_assets_texture_lists_2[point->kind]);
    if (dry_lagoon_stg18_d_5_signed_words)
        DrawUniformChunkDirect(dry_lagoon_lagoon_butterfly_assets_pad_render_records[point->kind * 3 + frame].model, point->amplitude);
    else
        RunTriggeredAnimationDrawModel(dry_lagoon_lagoon_butterfly_assets_chunk_model_table_4[point->kind][frame], point->amplitude);
    njPopMatrixEx();
}

const ButterflyOrigin dry_lagoon_stg18_d_5_butterfly_origin_records = {
ASSET_dry_lagoon_stg18_d_5_butterfly_origin_records
};

s32 dry_lagoon_stg18_d_5_signed_words;

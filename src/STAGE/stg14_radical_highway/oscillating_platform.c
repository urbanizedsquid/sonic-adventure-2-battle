/** Radical Highway oscillating platforms using shared mobile land and rider movement. */
#include <common/stage_collision_model.h>
#include <common/periodic_travel.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/land.h>
#include <samt/sonic/njctrl.h>

extern NJS_TEXLIST radical_highway_miu_variant_assets_texture_list_4;
extern GJS_MODEL radical_highway_miu_variant_assets_geometry_model_7;
extern GJS_MODEL radical_highway_miu_variant_assets_geometry_model_8;
extern NJS_OBJECT radical_highway_miu_variant_assets_object_1;
extern u32 radical_highway_miu_variant_assets_unsigned_words;
extern u32 radical_highway_highway_stage_runtime_state_unsigned_words;

void OscillatingPlatformDestroy(task *);
void OscillatingPlatformUpdate(task *);
void OscillatingPlatformDisplay(task *);
u32 GetRotatingPropDistanceFlags(f32);
f32 sqrtf(f32);
f32 fabsf(f32);
u32 InterpolatePackedColors(u32, u32, f32);
void __njColorBlendingMode(s32, s32);

void ObjectHammer(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    u32 flags;
    f32 radius;
    f32 halfHeightSquared;
    OBJ_LANDCOLL entry;
    struct {
        f32 horizontalSquared;
        f32 halfHeight;
    } bound;

    if (CheckRangeOut(tp)) {
        return;
    }

    tp->disp = OscillatingPlatformDisplay;
    tp->exec = OscillatingPlatformUpdate;
    tp->dest = OscillatingPlatformDestroy;
    PeriodicTravelUpdate(tp);
    tp->awp_value = 0.0f;

    object = LandAllocMobileObject();
    tp->mwp = (motionwk *)object;
    *object = radical_highway_miu_variant_assets_object_1;
    object->evalflags &= ~(NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG | NJD_EVAL_UNIT_SCL);
    object->scl[0] = 1.0f + tp->twp->scl.x;
    object->scl[1] = 1.0f + tp->twp->scl.y;
    object->scl[2] = 1.0f + tp->twp->scl.x;
    object->ang.y = tp->twp->ang.y & 0xFF00;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;

    flags = LANDCOLL_MOBILE | LANDCOLL_GROUND;
    bound.halfHeight = 50.0f * (1.0f + tp->twp->scl.y);
    halfHeightSquared = bound.halfHeight * bound.halfHeight;
    bound.horizontalSquared = 625.0f;
    radius = sqrtf(bound.horizontalSquared + halfHeightSquared);
    tp->work.f = radius;
    flags |= GetRotatingPropDistanceFlags(tp->work.f);

    entry.slAttribute = flags;
    entry.ptask = tp;
    entry.pObject = object;
    LandAddMobileEntry(entry.slAttribute, entry.ptask, entry.pObject);
}

void OscillatingPlatformDestroy(task *tp)
{
    if (tp->mwp != NULL) {
        LandRemoveMobileEntry(tp, tp->mwp);
        LandFreeMobileObject(tp->mwp);
    }
    tp->awp = NULL;
    tp->mwp = NULL;
}

void OscillatingPlatformUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        f32 velocity;
        NJS_OBJECT *object;

        if (sa2GameState.timeStopMask == 0) {
            taskwk *travelWork;
            Angle phase;
            f32 wave;

            PeriodicTravelUpdate(tp);
            travelWork = tp->twp;
            phase = (u16)(travelWork->wtimer * (u16)travelWork->ang.z);
            phase += work->mode ? 0x8000 : 0;
            wave = njSin(phase + 0x4000);
            if (tp->twp->ang.x & 0xFF00) {
                wave = 0.5f + 0.5f * wave;
                tp->awp_value = wave * work->scl.z;
            } else {
                wave = 0.5f + 0.5f * wave;
                tp->awp_value = wave * -work->scl.z;
            }
        }
        object = (NJS_OBJECT *)tp->mwp;
        velocity = work->pos.y + tp->awp_value - object->pos.y;
        tp->fwp[1].pos_spd.y = velocity;
        tp->fwp[0].pos_spd.y = velocity;
        object->pos.y = work->pos.y + tp->awp_value;
        if (EitherPlayerWithinSphere(&object->pos, 10.0f + tp->work.f)) {
            work->flag |= 0x100;
        } else {
            work->flag &= ~0x100;
        }
    }
}

void OscillatingPlatformDisplay(task *tp)
{
    taskwk *work = tp->twp;
    f32 opacity;
    u32 color;

    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslate(NULL, work->pos.x, work->pos.y + tp->awp_value, work->pos.z);
    njRotateY(NULL, tp->twp->ang.y & 0xFF00);
    njScale(NULL, 1.0f + tp->twp->scl.x, 1.0f + tp->twp->scl.y, 1.0f + tp->twp->scl.x);
    njSetTexture(&radical_highway_miu_variant_assets_texture_list_4);
    late_DrawModel(&radical_highway_miu_variant_assets_geometry_model_8);
    opacity = 0.5f + 0.5f * fabsf(njSin(sa2GameState.stageFrameCount << 9));
    color = InterpolatePackedColors(radical_highway_highway_stage_runtime_state_unsigned_words,
                                    radical_highway_miu_variant_assets_unsigned_words, opacity);
    late_DrawModelColor(&radical_highway_miu_variant_assets_geometry_model_7, color);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

#include "common/periodic_travel.h"

void PeriodicTravelUpdate(task *tp)
{
    taskwk *work = tp->twp;
    u32 travel = 32768 / (work->ang.z & 0xFFFF);
    u32 half = travel + (work->ang.x & 255);
    u32 period = half * 2;
    u32 phase;

    if (period)
        phase = (s32)((f32)sa2GameState.stageFrameCount + (f32)period * ((work->ang.y & 255) / 256.0f)) %
                period;
    else
        phase = 0;

    work->btimer = 0;
    if (phase >= half) {
        tp->twp->wtimer = phase - half;
        work->mode = 1;
        if (tp->twp->wtimer > travel) {
            tp->twp->btimer = half - tp->twp->wtimer;
            tp->twp->wtimer = 0;
            work->mode = 0;
        }
    } else {
        tp->twp->wtimer = (u16)phase;
        work->mode = 0;
        if (tp->twp->wtimer > travel) {
            tp->twp->btimer = half - tp->twp->wtimer;
            tp->twp->wtimer = 0;
            work->mode = 1;
        }
    }
}

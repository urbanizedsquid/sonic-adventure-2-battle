
#include "assets/stg13D/oscillating_platform.inc"

#include <common/stage_collision_model.h>
#include <samt/sonic/land.h>
#include <samt/ninja/njmath.h>
#include <common/periodic_travel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <MAIN/scene_draw_api.h>

extern NJS_TEXLIST short_city_2p_basic_chunk_model_pair_texture_list;
extern NJS_CNK_MODEL short_city_2p_basic_chunk_model_pair_model_01;
extern NJS_OBJECT short_city_2p_basic_chunk_model_pair_object;
extern const f32 stg52_oscillating_platform_float_constant_zero_01;
extern const f32 stg52_oscillating_platform_float_constant_one_02;
extern const f32 downtown_race_oscillating_platform_base_half_height;
extern const f32 downtown_race_oscillating_platform_horizontal_radius_squared;
extern const f32 stg52_oscillating_platform_float_constant_half_05;
extern const f32 stg52_oscillating_platform_float_constant_ten_06;

void OscillatingPlatformDestroy(task *);
void OscillatingPlatformUpdate(task *);
void OscillatingPlatformDisplay(task *);
u32 GetDistanceAlpha(f32);
f32 sqrtf(f32);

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
    tp->awp_value = stg52_oscillating_platform_float_constant_zero_01;

    object = LandAllocMobileObject();
    tp->mwp = (motionwk *)object;
    *object = short_city_2p_basic_chunk_model_pair_object;
    object->evalflags &= ~(NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG | NJD_EVAL_UNIT_SCL);
    object->scl[0] = stg52_oscillating_platform_float_constant_one_02 + tp->twp->scl.x;
    object->scl[1] = stg52_oscillating_platform_float_constant_one_02 + tp->twp->scl.y;
    object->scl[2] = stg52_oscillating_platform_float_constant_one_02 + tp->twp->scl.x;
    object->ang.y = tp->twp->ang.y & 0xFF00;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;

    flags = LANDCOLL_MOBILE | LANDCOLL_GROUND;
    bound.halfHeight = downtown_race_oscillating_platform_base_half_height *
                       (stg52_oscillating_platform_float_constant_one_02 + tp->twp->scl.y);
    halfHeightSquared = bound.halfHeight * bound.halfHeight;
    bound.horizontalSquared = downtown_race_oscillating_platform_horizontal_radius_squared;
    radius = sqrtf(bound.horizontalSquared + halfHeightSquared);
    tp->work.f = radius;
    flags |= GetDistanceAlpha(tp->work.f);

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
        taskwk *travelWork;
        Angle phase;
        f32 wave;
        f32 velocity;
        NJS_OBJECT *object;

        PeriodicTravelUpdate(tp);
        travelWork = tp->twp;
        phase = (u16)(travelWork->wtimer * (u16)travelWork->ang.z);
        phase += work->mode ? 0x8000 : 0;
        wave = njSin(phase + 0x4000);
        if (tp->twp->ang.x & 0xFF00) {
            wave = stg52_oscillating_platform_float_constant_half_05 +
                   stg52_oscillating_platform_float_constant_half_05 * wave;
            tp->awp_value = wave * work->scl.z;
        } else {
            wave = stg52_oscillating_platform_float_constant_half_05 +
                   stg52_oscillating_platform_float_constant_half_05 * wave;
            tp->awp_value = wave * -work->scl.z;
        }
        object = (NJS_OBJECT *)tp->mwp;
        velocity = work->pos.y + tp->awp_value - object->pos.y;
        tp->fwp[1].pos_spd.y = velocity;
        tp->fwp[0].pos_spd.y = velocity;
        object->pos.y = work->pos.y + tp->awp_value;
        if (EitherPlayerWithinSphere(&object->pos, stg52_oscillating_platform_float_constant_ten_06 +
                                                               tp->work.f)) {
            work->flag |= 0x100;
        } else {
            work->flag &= ~0x100;
        }
    }
}

void OscillatingPlatformDisplay(task *tp)
{
    taskwk *work = tp->twp;

    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslate(NULL, work->pos.x, work->pos.y + tp->awp_value, work->pos.z);
    njRotateY(NULL, tp->twp->ang.y & 0xFF00);
    njScale(NULL, stg52_oscillating_platform_float_constant_one_02 + tp->twp->scl.x,
            stg52_oscillating_platform_float_constant_one_02 + tp->twp->scl.y,
            stg52_oscillating_platform_float_constant_one_02 + tp->twp->scl.x);
    njSetTexture(&short_city_2p_basic_chunk_model_pair_texture_list);
    njCnkDrawDirectModel(&short_city_2p_basic_chunk_model_pair_model_01);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

const f32 stg52_oscillating_platform_float_constant_zero_01 =
ASSET_city_escape_oscillating_platform_float_zero
;
const f32 stg52_oscillating_platform_float_constant_one_02 =
ASSET_city_escape_object_hammer_disp_float_one
;
const f32 downtown_race_oscillating_platform_base_half_height =
ASSET_lbl_13_rodata_198
;
const f32 downtown_race_oscillating_platform_horizontal_radius_squared =
ASSET_lbl_13_rodata_19C
;
const f32 stg52_oscillating_platform_float_constant_half_05 =
ASSET_city_escape_object_hammer_exec_float_half
;
const f32 stg52_oscillating_platform_float_constant_ten_06 =
ASSET_lbl_13_rodata_1A4
;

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

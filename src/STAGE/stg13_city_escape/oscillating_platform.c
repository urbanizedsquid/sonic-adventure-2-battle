/** City Escape oscillating platforms with shared travel and local collision range settings. */
#include "assets/stg13D/oscillating_platform.inc"

#include <common/stage_collision_model.h>
#include <samt/sonic/land.h>
#include <samt/ninja/njmath.h>
#include <common/periodic_travel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <MAIN/scene_draw_api.h>

extern NJS_TEXLIST city_escape_basic_chunk_geometry_texture_list;
extern NJS_CNK_MODEL city_escape_basic_chunk_geometry_chunk_model;
extern NJS_OBJECT city_escape_basic_chunk_geometry_object;
extern const f32 city_escape_oscillating_platform_float_zero;
extern const f32 city_escape_object_hammer_disp_float_one;
extern const f32 city_escape_oscillating_platform_base_half_height;
extern const f32 city_escape_oscillating_platform_horizontal_radius_squared;
extern const f32 city_escape_object_hammer_exec_float_half;
extern const f32 city_escape_oscillating_platform_player_range_margin;

void OscillatingPlatformDestroy(task *);
void ObjectHammerExec(task *);
void ObjectHammerDisp(task *);
u32 GetPlatformRadiusFlags(f32);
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

    tp->disp = ObjectHammerDisp;
    tp->exec = ObjectHammerExec;
    tp->dest = OscillatingPlatformDestroy;
    PeriodicTravelUpdate(tp);
    tp->awp_value = city_escape_oscillating_platform_float_zero;

    object = LandAllocMobileObject();
    tp->mwp = (motionwk *)object;
    *object = city_escape_basic_chunk_geometry_object;
    object->evalflags &= ~(NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG | NJD_EVAL_UNIT_SCL);
    object->scl[0] = city_escape_object_hammer_disp_float_one + tp->twp->scl.x;
    object->scl[1] = city_escape_object_hammer_disp_float_one + tp->twp->scl.y;
    object->scl[2] = city_escape_object_hammer_disp_float_one + tp->twp->scl.x;
    object->ang.y = tp->twp->ang.y & 0xFF00;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;

    flags = LANDCOLL_MOBILE | LANDCOLL_GROUND;
    bound.halfHeight = city_escape_oscillating_platform_base_half_height *
                       (city_escape_object_hammer_disp_float_one + tp->twp->scl.y);
    halfHeightSquared = bound.halfHeight * bound.halfHeight;
    bound.horizontalSquared = city_escape_oscillating_platform_horizontal_radius_squared;
    radius = sqrtf(bound.horizontalSquared + halfHeightSquared);
    tp->work.f = radius;
    flags |= GetPlatformRadiusFlags(tp->work.f);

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

void ObjectHammerExec(task *tp)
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
            wave = city_escape_object_hammer_exec_float_half +
                   city_escape_object_hammer_exec_float_half * wave;
            tp->awp_value = wave * work->scl.z;
        } else {
            wave = city_escape_object_hammer_exec_float_half +
                   city_escape_object_hammer_exec_float_half * wave;
            tp->awp_value = wave * -work->scl.z;
        }
        object = (NJS_OBJECT *)tp->mwp;
        velocity = work->pos.y + tp->awp_value - object->pos.y;
        tp->fwp[1].pos_spd.y = velocity;
        tp->fwp[0].pos_spd.y = velocity;
        object->pos.y = work->pos.y + tp->awp_value;
        if (EitherPlayerWithinSphere(&object->pos, city_escape_oscillating_platform_player_range_margin +
                                                               tp->work.f)) {
            work->flag |= 0x100;
        } else {
            work->flag &= ~0x100;
        }
    }
}

void ObjectHammerDisp(task *tp)
{
    taskwk *work = tp->twp;

    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslate(NULL, work->pos.x, work->pos.y + tp->awp_value, work->pos.z);
    njRotateY(NULL, tp->twp->ang.y & 0xFF00);
    njScale(NULL, city_escape_object_hammer_disp_float_one + tp->twp->scl.x,
            city_escape_object_hammer_disp_float_one + tp->twp->scl.y,
            city_escape_object_hammer_disp_float_one + tp->twp->scl.x);
    njSetTexture(&city_escape_basic_chunk_geometry_texture_list);
    njCnkDrawDirectModel(&city_escape_basic_chunk_geometry_chunk_model);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

const f32 city_escape_oscillating_platform_float_zero =
ASSET_city_escape_oscillating_platform_float_zero
;
const f32 city_escape_object_hammer_disp_float_one =
ASSET_city_escape_object_hammer_disp_float_one
;
const f32 city_escape_oscillating_platform_base_half_height =
ASSET_lbl_13_rodata_198
;
const f32 city_escape_oscillating_platform_horizontal_radius_squared =
ASSET_lbl_13_rodata_19C
;
const f32 city_escape_object_hammer_exec_float_half =
ASSET_city_escape_object_hammer_exec_float_half
;
const f32 city_escape_oscillating_platform_player_range_margin =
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

#include <sa2b_types.h>

u32 GetPlatformRadiusFlags(f32 radius)
{
    if (radius > 200.0f)
        return 0;
    if (radius > 100.0f)
        return 0x20000000;
    if (radius > 30.0f)
        return 0x40000000;
    return 0x60000000;
}

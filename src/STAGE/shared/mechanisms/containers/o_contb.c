#include "src/OBJECT/shared/assets/weapons_bed/collision/weapons_bed_platform_collision_assets.inc"
#include "assets/stg15D/o_contb.inc"

#include <common/sliding_platform.h>
#include <MAIN/sound_runtime_local.h>

extern NJS_OBJECT weapons_bed_2p_weapons_bed_platform_collision_assets_object;
CCL_INFO weapons_bed_2p_o_contb_collision_shapes[1] = {
ASSET_weapons_bed_2p_o_contb_collision_shapes
};

void DisplaySlidingPlatform(task *tp);
void ObjectContbDestroy(task *tp);
void ObjectContbUpdate(task *tp);

void ObjectContb(task *tp)
{
    taskwk *work = tp->twp;
    AxisPlatformWork *platform;
    u32 flags;
    f32 radius;

    if (CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, sizeof(AxisPlatformWork));
    if (!tp->mwp)
        return;

    tp->disp = DisplaySlidingPlatform;
    tp->exec = ObjectContbUpdate;
    tp->dest = ObjectContbDestroy;
    work->mode = 0;
    platform = (AxisPlatformWork *)tp->mwp;
    platform->object = weapons_bed_2p_weapons_bed_platform_collision_assets_object;
    platform->object.evalflags &= ~3U;
    platform->object.ang.y = work->ang.y;
    platform->object.ang.z = 0;
    platform->object.ang.x = 0;
    platform->object.pos.x = work->pos.x;
    platform->object.pos.y = work->pos.y;
    platform->object.pos.z = work->pos.z;
    flags = 0x08000001;
    radius = 5.0f + platform->object.model->r;
    if (radius > 200.0f) {
    } else if (radius > 100.0f) {
        flags |= 0x20000000;
    } else if (radius > 30.0f) {
        flags |= 0x40000000;
    } else {
        flags |= 0x60000000;
    }
    LandAddMobileEntry(flags, tp, &platform->object);
    CreateObjectCollisionChildTask(tp, NULL, NULL, weapons_bed_2p_o_contb_collision_shapes, 1, 0);
    if (tp->ctp) {
        tp->ctp->twp->pos = work->pos;
        tp->ctp->twp->ang = work->ang;
    }
    tp->awp_value = 0.0f;
}

void ObjectContbDestroy(task *tp)
{
    if (((AxisPlatformWork *)tp->mwp)->object.model)
        LandRemoveMobileEntry(tp, &((AxisPlatformWork *)tp->mwp)->object);
    tp->awp = NULL;
    syFree(tp->mwp);
    tp->mwp = NULL;
}

/** Shuttles the container along its forward axis and carries players on it. */
void ObjectContbUpdate(task *tp)
{
    taskwk *work = tp->twp;
    AxisPlatformWork *platform;
    Stage15Vector previous;
    NJS_POINT3 center;
    Stage15Vector displacement;
    f32 *dst;
    f32 *a;
    f32 *b;

    if (CheckRangeOut(tp))
        return;
    previous = ((AxisPlatformWork *)tp->mwp)->local;
    switch (work->mode) {
    default:
        tp->awp_value += 0.1f * (0.1f + work->scl.y);
        if (tp->awp_value > 0.1f + work->scl.y)
            tp->awp_value = 0.1f + work->scl.y;
        ((AxisPlatformWork *)tp->mwp)->local.vector.z += tp->awp_value;
        if (((AxisPlatformWork *)tp->mwp)->local.vector.z > work->scl.x) {
            ((AxisPlatformWork *)tp->mwp)->local.vector.z = work->scl.x;
            tp->awp_value = 0;
            if (work->wtimer++ > 30) {
                work->mode = 2;
                work->wtimer = 0;
            }
        } else {
            SE_CallV2_Timer(4, work, 1, 0, 5, &work->pos);
        }
        break;
    case 2:
        tp->awp_value += 0.1f * (0.1f + work->scl.y);
        if (tp->awp_value > 0.1f + work->scl.y)
            tp->awp_value = 0.1f + work->scl.y;
        ((AxisPlatformWork *)tp->mwp)->local.vector.z -= tp->awp_value;
        if (((AxisPlatformWork *)tp->mwp)->local.vector.z < -work->scl.x) {
            ((AxisPlatformWork *)tp->mwp)->local.vector.z = -work->scl.x;
            tp->awp_value = 0;
            if (work->wtimer++ > 30) {
                work->mode = 1;
                work->wtimer = 0;
            }
        } else {
            SE_CallV2_Timer(4, work, 1, 0, 5, &work->pos);
        }
        break;
    }

    if (tp->ctp) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateY(NULL, work->ang.y);
        njCalcPoint(NULL, &((AxisPlatformWork *)tp->mwp)->local.vector, &tp->ctp->twp->pos);
        njPopMatrix(1);
    }

    platform = (AxisPlatformWork *)tp->mwp;
    if (platform->object.model) {
        dst = displacement.components;
        a = platform->local.components;
        b = previous.components;
        *dst++ = *a++ - *b++;
        *dst++ = *a++ - *b++;
        *dst = *a - *b;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateY(NULL, work->ang.y);
        njCalcPoint(NULL, &((AxisPlatformWork *)tp->mwp)->local.vector, &platform->object.pos);
        njCalcVector(NULL, &displacement.vector, &tp->fwp[0].pos_spd);
        njTranslateV(NULL, &platform->object.model->center);
        njCalcPoint(NULL, &((AxisPlatformWork *)tp->mwp)->local.vector, &center);
        njPopMatrix(1);
        tp->fwp[1].pos_spd = tp->fwp[0].pos_spd;
        if (EitherPlayerWithinSphere(&center, 5.0f + platform->object.model->r))
            work->flag |= 0x100;
        else
            work->flag &= ~0x100;
    }
}

#include <common/sliding_platform_display.h>

extern NJS_TEXLIST weapons_bed_2p_weapons_bed_platform_collision_assets_texture_list;
extern GJS_MODEL weapons_bed_2p_weapons_bed_platform_collision_assets_geometry_model;

void DisplaySlidingPlatform(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&weapons_bed_2p_weapons_bed_platform_collision_assets_texture_list);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njTranslateV(NULL, &((AxisPlatformWork *)(void *)tp->mwp)->local.vector);
    OnControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    late_DrawModel(&weapons_bed_2p_weapons_bed_platform_collision_assets_geometry_model);
    OffControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    njPopMatrix(1);
}

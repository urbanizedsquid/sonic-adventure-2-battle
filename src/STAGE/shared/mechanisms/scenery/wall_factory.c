#include "src/STAGE/stg12_weapons_bed/assets/scenery_prop_textures.inc"


#include <common/contact_capture_types.h>

extern TextureList weapons_bed_wall_textures;
extern GJS_OBJECT weapons_bed_wall_object;
extern CollisionInfo weapons_bed_scenery_prop_textures_collision_shapes[1];

s32 CaptureGinjaModelInit(task *tp, TextureList *textures, GJS_MODEL *model,
                       CollisionInfo *info, s32 count, s32 flags);

void ObjectWall(task *tp)
{
    CaptureGinjaModelInit(tp, &weapons_bed_wall_textures, weapons_bed_wall_object.model, weapons_bed_scenery_prop_textures_collision_shapes, 1, 4);
}


#include <sa2b_types.h>
#include <OBJECT/debris_piece_canonical_types.h>

#include <common/axis_platform_work.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/player.h>
#include <samt/shinobi/sg_maloc.h>

extern NJS_OBJECT weapons_bed_scenery_texture_resources_objects;
extern NJS_OBJECT weapons_bed_scenery_shadow_texture_names_objects;
extern CCL_INFO weapons_bed_scenery_collision_resources_collision_shapes[2];
extern DebrisPiece weapons_bed_scenery_collision_resources_debris_pieces[];
s32 CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *,f32);
task *CCL_GetBulletHitTask(task *);
u32 GetSetObjectUserFlag(task *);
void SetConditionFlag(task *,s8);
void AddScore(s32);
task *CreateObjectCollisionChildTask(task *,NJS_TEXLIST *,void *,CCL_INFO *,s32,s32);
/* Nominal piece type follows each actual module provider. */
void CreateSandDebris(NJS_POINT3 *,int,DebrisPiece *,int,float,float,float,NJS_POINT3 *,int);
void ObjectConta(task *);
void AxisPlatformZDestructor(task *);
void ObjectContaExec(task *);
void ObjectContaDisp(task *);

size_assert(forcewk,0x1C);
static_assert(offsetof(forcewk,pos_spd)==0x10);

void ObjectConta(task *tp)
{
    taskwk *twp = tp->twp;
    AxisPlatformWork *work;
    u32 flags;
    f32 radius;
    if (CheckRangeOut(tp)) return;
    tp->mwp = syCalloc(1, sizeof(AxisPlatformWork));
    if (!tp->mwp) return;
    tp->disp = ObjectContaDisp;
    tp->exec = ObjectContaExec;
    tp->dest = AxisPlatformZDestructor;
    twp->mode = 0;
    work = ((AxisPlatformWork *)tp->mwp);
    work->object = weapons_bed_scenery_texture_resources_objects;
    work->object.evalflags &= ~3;
    work->object.ang.y = twp->ang.y;
    work->object.ang.x = work->object.ang.z = 0;
    work->object.pos.x = twp->pos.x;
    work->object.pos.y = twp->pos.y;
    work->object.pos.z = twp->pos.z;
    flags = 0x08000001;
    radius = 5.0f + work->object.model->r;
    if (!(radius > 200.0f)) {
        if (radius > 100.0f) flags |= 0x20000000;
        else if (radius > 30.0f) flags |= 0x40000000;
        else flags |= 0x60000000;
    }
    LandAddMobileEntry(flags, tp, work);
    CreateObjectCollisionChildTask(tp, NULL, NULL, weapons_bed_scenery_collision_resources_collision_shapes, 2, 0);
    if (tp->ctp) {
        tp->ctp->twp->pos = twp->pos;
        tp->ctp->twp->ang = twp->ang;
        if (tp->ocp && (s8)GetSetObjectUserFlag(tp)) {
            twp->smode |= 1;
            twp->btimer = 10;
            tp->ctp->twp->cwp->info[1].attr |= 0x10;
        }
    }
    tp->awp_value = 0.0f;
}

void AxisPlatformZDestructor(task *tp)
{
    taskwk *twp = tp->twp;
    if (tp->ocp && twp->btimer) SetConditionFlag(tp, 1);
    if (((AxisPlatformWork *)tp->mwp)->object.model) LandRemoveMobileEntry(tp, ((AxisPlatformWork *)tp->mwp));
    tp->awp = NULL;
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void ObjectContaExec(task *tp)
{
    taskwk *twp = tp->twp;
    AxisPlatformWork *work;
    Stage15Vector previous;

    if (CheckRangeOut(tp)) return;
    previous = ((AxisPlatformWork *)tp->mwp)->local;
    switch (twp->mode) {
    default:
        if (twp->wtimer) {
            ((AxisPlatformWork *)tp->mwp)->local.vector.z += tp->awp_value;
            if (((AxisPlatformWork *)tp->mwp)->local.vector.z > twp->scl.x) {
                ((AxisPlatformWork *)tp->mwp)->local.vector.z = twp->scl.x;
                tp->awp_value = 0.6f * -tp->awp_value;
            } else {
                tp->awp_value = 0.92f * tp->awp_value +
                                0.6f * (twp->scl.x - ((AxisPlatformWork *)tp->mwp)->local.vector.z);
            }
            if (twp->wtimer++ > 30) {
                twp->mode = 2;
                twp->wtimer = 0;
                tp->awp_value = 0.0f;
            }
        } else {
            tp->awp_value += 0.1f * (0.1f + twp->scl.y);
            if (tp->awp_value > 0.1f + twp->scl.y) tp->awp_value = 0.1f + twp->scl.y;
            ((AxisPlatformWork *)tp->mwp)->local.vector.z += tp->awp_value;
            if (((AxisPlatformWork *)tp->mwp)->local.vector.z > twp->scl.x) {
                ((AxisPlatformWork *)tp->mwp)->local.vector.z = twp->scl.x;
                ++twp->wtimer;
            }
            if (!playertwp[1]) SE_CallV2_Timer(4, twp, 1, 0, 5, &twp->pos);
        }
        break;
    case 2:
        if (twp->wtimer) {
            ((AxisPlatformWork *)tp->mwp)->local.vector.z -= tp->awp_value;
            if (((AxisPlatformWork *)tp->mwp)->local.vector.z < -twp->scl.x) {
                ((AxisPlatformWork *)tp->mwp)->local.vector.z = -twp->scl.x;
                tp->awp_value = 0.6f * -tp->awp_value;
            } else {
                tp->awp_value = 0.92f * tp->awp_value +
                                0.6f * (twp->scl.x + ((AxisPlatformWork *)tp->mwp)->local.vector.z);
            }
            if (twp->wtimer++ > 30) {
                twp->mode = 1;
                twp->wtimer = 0;
                tp->awp_value = 0.0f;
            }
        } else {
            tp->awp_value += 0.1f * (0.1f + twp->scl.y);
            if (tp->awp_value > 0.1f + twp->scl.y) tp->awp_value = 0.1f + twp->scl.y;
            ((AxisPlatformWork *)tp->mwp)->local.vector.z -= tp->awp_value;
            if (((AxisPlatformWork *)tp->mwp)->local.vector.z < -twp->scl.x) {
                ((AxisPlatformWork *)tp->mwp)->local.vector.z = -twp->scl.x;
                ++twp->wtimer;
            }
            if (!playertwp[1]) SE_CallV2_Timer(4, twp, 1, 0, 5, &twp->pos);
        }
        break;
    }
    if (twp->smode && !twp->btimer) {
        if (((AxisPlatformWork *)tp->mwp)->object.model) {
            NJS_POINT3 debrisOrigin;
            u8 debrisPadding[12]; // stack padding
            NJS_VECTOR debrisVelocity;
            debrisOrigin.x = ((AxisPlatformWork *)tp->mwp)->object.pos.x;
            debrisOrigin.y = ((AxisPlatformWork *)tp->mwp)->object.pos.y;
            debrisOrigin.z = ((AxisPlatformWork *)tp->mwp)->object.pos.z;
            debrisVelocity.x = 0.0f;
            debrisVelocity.y = 0.8f;
            debrisVelocity.z = 0.0f;
            CreateSandDebris(&debrisOrigin, twp->ang.y, weapons_bed_scenery_collision_resources_debris_pieces, 12,
                             0.7f, 0.5f, !(twp->ang.x & 1) ? -100000.0f : twp->pos.y,
                             &debrisVelocity, 0x2030);
        }
        twp->btimer = 1;
        AddScore(20);
        SE_CallV2_Timer(0x1010, twp, 1, 127, 80, &twp->pos);
    }
    if (twp->btimer && twp->btimer < 60) ++twp->btimer;
    if (tp->ctp) {
        NJS_POINT3 childPosition;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &twp->pos);
        njRotateY(NULL, twp->ang.y);
        njCalcPoint(NULL, &((AxisPlatformWork *)tp->mwp)->local.vector, &childPosition);
        njPopMatrix(1);
        tp->ctp->twp->pos = childPosition;
        if (CCL_GetBulletHitTask(tp->ctp)) {
            tp->ctp->twp->cwp->info[1].attr |= 0x10;
            twp->smode |= 1;
        }
    }
    work = ((AxisPlatformWork *)tp->mwp);
    if (work->object.model) {
        NJS_POINT3 center;
        Stage15Vector delta;
        f32 *current;
        f32 *output;
        f32 *old;
        u8 padding[4]; // stack padding
        if (twp->smode) work->object.model = weapons_bed_scenery_shadow_texture_names_objects.model;
        output = &delta.components[0];
        current = &((AxisPlatformWork *)tp->mwp)->local.components[0];
        old = &previous.components[0];
        *output++ = *current++ - *old++;
        *output++ = *current++ - *old++;
        *output = *current - *old;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &twp->pos);
        njRotateY(NULL, twp->ang.y);
        njCalcPoint(NULL, &((AxisPlatformWork *)tp->mwp)->local.vector, &work->object.pos);
        njCalcVector(NULL, &delta.vector, &tp->fwp->pos_spd);
        njTranslateV(NULL, &work->object.model->center);
        njCalcPoint(NULL, &((AxisPlatformWork *)tp->mwp)->local.vector, &center);
        njPopMatrix(1);
        tp->fwp[1].pos_spd = tp->fwp[0].pos_spd;
        if (EitherPlayerWithinSphere(&center, 15.0f + work->object.model->r))
            twp->flag |= 0x100;
        else
            twp->flag &= ~0x100;
    }
}

#include <samt/ninja/gjmodel.h>
#include <samt/sonic/njctrl.h>

extern NJS_TEXLIST weapons_bed_scenery_texture_resources_texture_lists_1;
extern GJS_OBJECT weapons_bed_axis_platform_model;
void late_DrawModel(GJS_MODEL *);

void ObjectContaDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object = &weapons_bed_axis_platform_model;

    njSetTexture(&weapons_bed_scenery_texture_resources_texture_lists_1);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njTranslateV(NULL, &((AxisPlatformWork *)tp->mwp)->local.vector);
    OnControl3D(0x2400);
    late_DrawModel(object->model);
    if ((u8)work->btimer < 5) {
        late_DrawModel(object->child->model);
    }
    OffControl3D(0x2400);
    njPopMatrix(1);
}

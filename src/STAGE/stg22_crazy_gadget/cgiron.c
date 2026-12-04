/** Crazy Gadget iron crates, whose broken pieces fall in the current gravity direction. */
/* CGIRON breaks on the player attack accepted by its collision partner. */
#include <include/STAGE/stg22_crazy_gadget/gravity_crate.h>
#include <samt/sonic/player.h>
#include <MAIN/c_colli_local.h>
#include <MAIN/player_lifecycle_local.h>

void AL_CreateSphericalParticleBurst(const NJS_POINT3 *, f32, f32, f32);

extern DebrisResource crazy_gadget_crazy_gadget_prop_geometry_debris_resource_records_1[3];
extern CCL_INFO crazy_gadget_crazy_gadget_prop_geometry_collision_shapes_1;
extern NJS_TEXLIST crazy_gadget_crazy_gadget_prop_geometry_texture_list_2;
extern GJS_MODEL crazy_gadget_crazy_gadget_prop_geometry_model_4;

void ObjectCgironDest(task *);
void ObjectCgironExec(task *);
void ObjectCgironDisp(task *);

void ObjectCgiron(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    tp->awp = syCalloc(1, sizeof(BounceWork));
    if (!tp->awp)
        return;
    tp->disp = ObjectCgironDisp;
    tp->exec = ObjectCgironExec;
    tp->dest = ObjectCgironDest;
    work->smode = 0;
    CCL_Init(tp, &crazy_gadget_crazy_gadget_prop_geometry_collision_shapes_1, 1, 4);
    work->btimer = (u8)work->ang.z;
    BOUNCE_WORK(tp)->origin = work->pos;
    work->pos.x += 1000.0f * activeLandGravityVector.x;
    work->pos.y += 1000.0f * activeLandGravityVector.y;
    work->pos.z += 1000.0f * activeLandGravityVector.z;
    /* Restitution varies slightly from crate to crate. */
    tp->work.f = 0.1f + 0.02f * CRATE_RANDOM();
    BOUNCE_CLAMP_INITIAL(tp, work, y);
    BOUNCE_CLAMP_INITIAL(tp, work, x);
    BOUNCE_CLAMP_INITIAL(tp, work, z);
}

void ObjectCgironDest(task *tp)
{
    syFree(tp->awp);
    tp->awp =  NULL ;
}


void IronCrateImpact(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position = work->pos;
    NJS_VECTOR gravityOffset;
    Angle3 angle;
    s32 player;

    position.y += 10.0f;
    gravityOffset = activeLandGravityVector;
    BOUNCE_IMPACT_SCALE(&gravityOffset, 10.0f);
    BOUNCE_IMPACT_ADD(&position, &gravityOffset);

    angle.x = activeGravityPitch;
    angle.z = activeGravityYaw;
    angle.y = work->ang.y;

    SE_CallV2_Timer(0x10, tp, 1, 50, 80, &position);
    EmitRectangularDust(&position, 10.0f, 10.0f, &angle, 8.0f, 1.2f, 0.5f);

    player = EitherPlayerWithinSphere(&work->pos, 150.0f);
    if (player != 0)
        SetPlayerRumble(player - 1, 3, 25, 0);
}

/** Checks the iron crate's break conditions and follows the active gravity when it comes apart. */
void ObjectCgironExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 rewardPosition;
    NJS_POINT3 impact;
    NJS_POINT3 floorPoint;
    NJS_POINT3 position;
    NJS_VECTOR extent;
    s32 type;
    s32 piece;
    s32 chance;
    f32 rewardHeight;
    f32 spawnHeight;
    if (CheckRangeOut(tp))
        return;
    switch (work->smode) {
    case 0: {
        task *other;
        s32 player;
        s32 spark;
        s32 equipment;

        if ((work->cwp->flag & 1) && player_breaks_task(tp, work->cwp->hit_cwp->mytask)) {
            impact = work->pos;
            impact.y += 10.0f;
            SE_CallV2_Timer(0x1011, work, 1, 127, 80, &work->pos);
            for (spark = 0; spark < 14; spark++) {
                AL_CreateSphericalParticleBurst(&impact, 7.0f + 3.0f * CRATE_RANDOM(), 0.5f + CRATE_RANDOM(),
                                                2.5f + 4.0f * CRATE_RANDOM());
            }
            work->wtimer = 0;
            work->smode = 1;

            other = work->cwp->hit_cwp->mytask;
            if (other->twp->id == 1) {
                player = IsThisTaskPlayer(other);
                if (player != -1 &&
                    (playerpwp[player]->basechar != 0 || playertwp[player]->mode != 0x45))
                    SetVelocityP(player, 0.0f, 0.0f, 0.0f);
            }
        } else {
            work->wtimer++;
            equipment = playerpwp[0]->equipment;
            if ((equipment & 0x08001000) || ((equipment & 0x10) && (equipment & 0x40008)))
                work->cwp->info->attr |= 0x4000;
            else
                work->cwp->info->attr &= ~0x4000;
            CCL_Entry(tp);
        }
        break;
    }
    case 1:
        if (work->wtimer++ > 2) {
            f32 floor;
            position = work->pos;
            spawnHeight = 10.0f;
            position.y += spawnHeight;
            extent = activeLandGravityVector;
            BOUNCE_IMPACT_SCALE(&extent, 10.0f);
            {
                f32 *out = &floorPoint.x;
                const f32 *point = &position.x;
                const f32 *offset = &extent.x;
                *out++ = *point++ + *offset++;
                *out++ = *point++ + *offset++;
                *out = *point + *offset;
            }
            floor = -1000000.0f;
            if (fabsf(activeLandGravityVector.x) > 0.9f)
                floor = floorPoint.x;
            if (fabsf(activeLandGravityVector.y) > 0.9f)
                floor = floorPoint.y;
            if (fabsf(activeLandGravityVector.z) > 0.9f)
                floor = floorPoint.z;
            extent.x = 10.0f;
            extent.y = 10.0f;
            extent.z = 10.0f;
            for (type = 0; type < 3; type++) {
                for (piece = 0; piece < crazy_gadget_crazy_gadget_prop_geometry_debris_resource_records_1[type].count; piece++) {
                    EfCrash3DWithFlags(&position, 1, &extent, work->ang.y, 0.7f + 1.2f * CRATE_RANDOM(),
                                floor, crazy_gadget_crazy_gadget_prop_geometry_debris_resource_records_1[type].model,
                                crazy_gadget_crazy_gadget_prop_geometry_debris_resource_records_1[type].textures, 0x4000);
                }
            }
            work->smode = 2;
        }
        {
            s32 equipment = playerpwp[0]->equipment;
            if ((equipment & 0x08001000) || ((equipment & 0x10) && (equipment & 0x40008))) {
                work->cwp->info->attr |= 0x4000;
            } else {
                work->cwp->info->attr &= ~0x4000;
                CCL_Entry(tp);
            }
        }
        break;
    case 2:
        /* The high nibble controls the drop chance, the low nibble selects the animal. */
        chance = (work->btimer & 0xf0) >> 4;
        chance &= 15;
        if (chance) {
            f32 threshold = 0.1f * (f32)chance;
            threshold *= 0.1f;
            if (CRATE_RANDOM() < threshold || chance >= 10) {
                rewardPosition.x = work->pos.x;
                rewardHeight = 10.0f + work->pos.y;
                rewardPosition.y = rewardHeight;
                rewardPosition.z = work->pos.z;
                CreateResourceMinimalDrop(rewardPosition.x, rewardPosition.y, rewardPosition.z,
                                          (work->btimer & 15) % 3);
            }
        }
        if (tp->ocp)
            DeadOut(tp);
        else
            FreeTask(tp);
        return;
    }
    BOUNCE_IMPACT_ADD(&work->pos, &BOUNCE_WORK(tp)->velocity);
    BOUNCE_AT_LIMIT(tp, work, y, IronCrateImpact);
    BOUNCE_AT_LIMIT(tp, work, x, IronCrateImpact);
    BOUNCE_AT_LIMIT(tp, work, z, IronCrateImpact);
    BOUNCE_WORK(tp)->velocity.x = 0.056f * activeLandGravityVector.x + 0.99f * BOUNCE_WORK(tp)->velocity.x;
    BOUNCE_WORK(tp)->velocity.y = 0.056f * activeLandGravityVector.y + 0.99f * BOUNCE_WORK(tp)->velocity.y;
    BOUNCE_WORK(tp)->velocity.z = 0.056f * activeLandGravityVector.z + 0.99f * BOUNCE_WORK(tp)->velocity.z;
}

__declspec(weak) float fabsf(float value)
{
    return  __fabsf ( value );
}


void ObjectCgironDisp(task *tp)
{
    taskwk *work = tp->twp;
    Angle3 angle;
    Angle pitch, yaw, roll;
    pitch = 0;
    angle.x = pitch;
    yaw = work->ang.y;
    angle.y = yaw;
    roll = 0;
    angle.z = roll;
    if (!IsObjectInCameraRegion(&work->pos))
        return;
    njSetTexture(&crazy_gadget_crazy_gadget_prop_geometry_texture_list_2);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    OnControl3D(0x2400);
    SelectShadowTextures(255, &work->pos, crazy_gadget_crazy_gadget_prop_geometry_model_4.r);
    gjSetTexMtx(&work->pos, &angle);
    gjDrawModel(&crazy_gadget_crazy_gadget_prop_geometry_model_4);
    ClearShadowTextureState();
    OffControl3D(0x2400);
    njPopMatrixEx();
}

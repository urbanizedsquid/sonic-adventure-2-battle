
char StageLightFileSuffix[8] __attribute__((aligned(4))) = "_gc.bin";


#include "assets/stg55D/com_obj_dmy_se_collision.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

NJS_VECTOR lost_colony_2p_contact_collision_vectors = {
ASSET_lost_colony_2p_contact_collision_vectors
};

CCL_INFO LostColony2pContactCollisionCollisionShapes_01 = {
ASSET_LostColony2pContactCollisionCollisionShapes_01
};

CCL_INFO LostColony2pContactCollisionCollisionShapes_02 = {
ASSET_LostColony2pContactCollisionCollisionShapes_02
};

s32 LostColony2pContactCollisionSignedWordValues[5] = {
ASSET_LostColony2pContactCollisionSignedWordValues
};

#include "assets/stg55D/com_obj_dmy_se.inc"

/* Original task name used by this contact-sound dispatcher. */
char stg55_com_obj_dmy_se_name[12] = {
ASSET_stg55_com_obj_dmy_se_name
};

/* Contact, chunk resources, switches, trails and sound. */
#include <STAGE/stg55_lost_colony_2p_contact_runtime_private.h>

size_assert(WoodTaskRegistry, 0x404);
WoodTaskRegistry wood_container_block_state;
s32 LostColony2pComObjDmySeSignedWordStorage;
// Stop vertical motion and ease the object below a downward-facing ceiling.
void ContactResolveCeiling(NJS_POINT3 *position, NJS_POINT3 *velocity, void *context, CollisionProbe *probe)
{
    float height = probe->query.pos.y + probe->ceiling_offset;
    Contact *contact = &probe->query.hit[XYZS_ASS_YU];
    probe->flags &= ~32;
    if ((height > contact->onpos) && (contact->normal.y < 0.0f))
    {
        velocity->y = 0.0f;
        position->y -= 0.3f * (height - contact->onpos);
        probe->flags |= 32;
    }
}
// Apply bounce and friction at the floor, or pull the object back when it loses support.
void ContactResolveFloor(NJS_POINT3 *position, NJS_POINT3 *velocity, Angles *angles, CollisionProbe *probe)
{
    float height = probe->query.pos.y + probe->floor_offset;
    Contact *contact = &probe->query.hit[XYZS_ASS_YL];
    if (((probe->flags & 1) && (!(probe->flags & 256))) && (((height - probe->snap_distance) > contact->onpos) || (!contact->findflag)))
    {
        *position = probe->previous_position;
        probe->flags |= 320;
        position->x -= 0.4f * velocity->x;
        position->z -= 0.4f * velocity->z;
        velocity->x = 0.0f;
        velocity->y = 0.0f;
        velocity->z = 0.0f;
        probe->normal.x = 0.0f;
        probe->normal.y = 1.0f;
        probe->normal.z = 0.0f;
    }
    else
    {
        probe->flags &= ~64;
        if ((height < contact->onpos) && (contact->normal.y > 0.0f))
        {
            velocity->y *= -probe->bounce;
            velocity->x *= probe->friction;
            velocity->z *= probe->friction;
            position->y += 0.3f * (contact->onpos - height);
            if (probe->flags & 4)
            {
                angles->x = AdjustAngle(angles->x, contact->angx, 128);
                angles->z = AdjustAngle(angles->z, contact->angz, 128);
            }
            probe->normal = contact->normal;
            probe->flags |= 64;
            probe->flags &= ~256;
        }
        else
        {
            probe->normal.x = 0.0f;
            probe->normal.y = 1.0f;
            probe->normal.z = 0.0f;
        }
    }
}
// Choose a side contact and adjust the position, velocity and yaw against its plane.
void ContactResolveSides(NJS_POINT3 *position, NJS_POINT3 *velocity, Angles *angles, Probe *probe)
{
    int selected;
    NJS_POINT3 point;
    NJS_PLANE plane;
    struct
    {
        float distance;
        float best;
    } metrics;
    NJS_POINT3 bestpoint;
    NJS_POINT3 bestnormal;
    struct
    {
        Query *query;
        float radius;
        float reflection_scale;
    } calculation;
    int side;
    calculation.query = &probe->query;
    calculation.radius = probe->radius;
    selected = 0;
    point = calculation.query->pos;
    probe->flags &= ~128;
    if (calculation.query->hit[XYZS_ASS_XL].findflag)
    {
        NJS_POINT3 direction = {-1.0f, 0.0f, 0.0f};
        Contact *contact = &calculation.query->hit[XYZS_ASS_XL];
        if ((probe->flags & 8) ? (fabsf(njInnerProduct(&direction, &contact->normal)) > 0.5f) : (njInnerProduct(&direction, &contact->normal) < (-0.5f)))
        {
            NJS_POINT3 intersection;
            plane.px = contact->onpos;
            plane.py = point.y;
            plane.pz = point.z;
            plane.vx = contact->normal.x;
            plane.vy = contact->normal.y;
            plane.vz = contact->normal.z;
            metrics.distance = CalcPointPlaneSignedDistance(&point, &plane, &intersection);
            if ((metrics.distance < 0.0f) && (fabsf(metrics.distance) < calculation.radius))
            {
                selected = 1;
                bestpoint = intersection;
                metrics.best = fabsf(metrics.distance);
                bestnormal = contact->normal;
                side = 0;
            }
            else
            {
                float push = calculation.radius - metrics.distance;
                if (push >= 0.0f)
                {
                    NJS_POINT3 correction;
                    correction.x = contact->normal.x;
                    correction.y = 0.0f;
                    correction.z = contact->normal.z;
                    correction.x *= (push = 0.35f * push);
                    correction.y *= push;
                    correction.z *= push;
                    njAddVector(position, &correction);
                    probe->flags |= 128;
                    if (njInnerProduct(velocity, &contact->normal) < 0.0f)
                    {
                        NJS_POINT3 cross;
                        NJS_POINT3 reflection = contact->normal;
                        float scale;
                        if (0.0f == njUnitVector(&reflection))
                        {
                            reflection.x = 1.0f;
                            reflection.y = 0.0f;
                            reflection.z = 0.0f;
                        }
                        scale = probe->wall_bounce * ((-2.0f) * njInnerProduct(velocity, &reflection));
                        reflection.x *= scale;
                        reflection.y *= scale;
                        reflection.z *= scale;
                        njAddVector(velocity, &reflection);
                        njOuterProduct(&reflection, velocity, &cross);
                        if (cross.y > 0.0f)
                            angles->y = (Angle)(((u32)angles->y) - ((u32)probe->turn));
                        else
                            angles->y = (Angle)(((u32)angles->y) + ((u32)probe->turn));
                    }
                }
            }
        }
    }
    if (calculation.query->hit[XYZS_ASS_XU].findflag)
    {
        NJS_POINT3 direction = {1.0f, 0.0f, 0.0f};
        Contact *contact = &calculation.query->hit[XYZS_ASS_XU];
        if ((probe->flags & 8) ? (fabsf(njInnerProduct(&direction, &contact->normal)) > 0.5f) : (njInnerProduct(&direction, &contact->normal) < (-0.5f)))
        {
            NJS_POINT3 intersection;
            plane.px = contact->onpos;
            plane.py = point.y;
            plane.pz = point.z;
            plane.vx = contact->normal.x;
            plane.vy = contact->normal.y;
            plane.vz = contact->normal.z;
            metrics.distance = CalcPointPlaneSignedDistance(&point, &plane, &intersection);
            if ((metrics.distance < 0.0f) && (fabsf(metrics.distance) < calculation.radius))
            {
                if ((!selected) || (!(metrics.best < fabsf(metrics.distance))))
                {
                    selected = 1;
                    bestpoint = intersection;
                    metrics.best = fabsf(metrics.distance);
                    bestnormal = contact->normal;
                    side = 1;
                }
            }
            else
                if (!selected)
                {
                float push = calculation.radius - metrics.distance;
                if (push >= 0.0f)
                    {
                    NJS_POINT3 correction;
                    correction.x = contact->normal.x;
                    correction.y = 0.0f;
                    correction.z = contact->normal.z;
                    correction.x *= (push = 0.35f * push);
                    correction.y *= push;
                    correction.z *= push;
                    njAddVector(position, &correction);
                    probe->flags |= 128;
                    if (njInnerProduct(velocity, &contact->normal) < 0.0f)
                        {
                        NJS_POINT3 cross;
                        NJS_POINT3 reflection = contact->normal;
                        float scale;
                        if (0.0f == njUnitVector(&reflection))
                            {
                            reflection.x = 1.0f;
                            reflection.y = 0.0f;
                            reflection.z = 0.0f;
                        }
                        scale = probe->wall_bounce * ((-2.0f) * njInnerProduct(velocity, &reflection));
                        reflection.x *= scale;
                        reflection.y *= scale;
                        reflection.z *= scale;
                        njAddVector(velocity, &reflection);
                        njOuterProduct(&reflection, velocity, &cross);
                        if (cross.y > 0.0f)
                            angles->y = (Angle)(((u32)angles->y) - ((u32)probe->turn));
                        else
                            angles->y = (Angle)(((u32)angles->y) + ((u32)probe->turn));
                    }
                }
            }
        }
    }
    if (calculation.query->hit[XYZS_ASS_ZL].findflag)
    {
        NJS_POINT3 direction = {0.0f, 0.0f, -1.0f};
        Contact *contact = &calculation.query->hit[XYZS_ASS_ZL];
        if ((probe->flags & 8) ? (fabsf(njInnerProduct(&direction, &contact->normal)) > 0.5f) : (njInnerProduct(&direction, &contact->normal) < (-0.5f)))
        {
            NJS_POINT3 intersection;
            plane.px = point.x;
            plane.py = point.y;
            plane.pz = contact->onpos;
            plane.vx = contact->normal.x;
            plane.vy = contact->normal.y;
            plane.vz = contact->normal.z;
            metrics.distance = CalcPointPlaneSignedDistance(&point, &plane, &intersection);
            if ((metrics.distance < 0.0f) && (fabsf(metrics.distance) < calculation.radius))
            {
                if ((!selected) || (!(metrics.best < fabsf(metrics.distance))))
                {
                    selected = 1;
                    bestpoint = intersection;
                    metrics.best = fabsf(metrics.distance);
                    bestnormal = contact->normal;
                    side = 4;
                }
            }
            else
                if (!selected)
                {
                float push = calculation.radius - metrics.distance;
                if (push >= 0.0f)
                    {
                    NJS_POINT3 correction;
                    correction.x = contact->normal.x;
                    correction.y = 0.0f;
                    correction.z = contact->normal.z;
                    correction.x *= (push = 0.35f * push);
                    correction.y *= push;
                    correction.z *= push;
                    njAddVector(position, &correction);
                    probe->flags |= 128;
                    if (njInnerProduct(velocity, &contact->normal) < 0.0f)
                        {
                        NJS_POINT3 cross;
                        NJS_POINT3 reflection = contact->normal;
                        float scale;
                        if (0.0f == njUnitVector(&reflection))
                            {
                            reflection.x = 1.0f;
                            reflection.y = 0.0f;
                            reflection.z = 0.0f;
                        }
                        scale = probe->wall_bounce * ((-2.0f) * njInnerProduct(velocity, &reflection));
                        reflection.x *= scale;
                        reflection.y *= scale;
                        reflection.z *= scale;
                        njAddVector(velocity, &reflection);
                        njOuterProduct(&reflection, velocity, &cross);
                        if (cross.y > 0.0f)
                            angles->y = (Angle)(((u32)angles->y) - ((u32)probe->turn));
                        else
                            angles->y = (Angle)(((u32)angles->y) + ((u32)probe->turn));
                    }
                }
            }
        }
    }
    if (calculation.query->hit[XYZS_ASS_ZU].findflag)
    {
        NJS_POINT3 direction = {0.0f, 0.0f, 1.0f};
        Contact *contact = &calculation.query->hit[XYZS_ASS_ZU];
        if ((probe->flags & 8) ? (fabsf(njInnerProduct(&direction, &contact->normal)) > 0.5f) : (njInnerProduct(&direction, &contact->normal) < (-0.5f)))
        {
            NJS_POINT3 intersection;
            plane.px = point.x;
            plane.py = point.y;
            plane.pz = contact->onpos;
            plane.vx = contact->normal.x;
            plane.vy = contact->normal.y;
            plane.vz = contact->normal.z;
            metrics.distance = CalcPointPlaneSignedDistance(&point, &plane, &intersection);
            if ((metrics.distance < 0.0f) && (fabsf(metrics.distance) < calculation.radius))
            {
                if ((!selected) || (!(metrics.best < fabsf(metrics.distance))))
                {
                    selected = 1;
                    bestpoint = intersection;
                    metrics.best = fabsf(metrics.distance);
                    bestnormal = contact->normal;
                    side = 5;
                }
            }
            else
                if (!selected)
                {
                float push = calculation.radius - metrics.distance;
                if (push >= 0.0f)
                    {
                    NJS_POINT3 correction;
                    correction.x = contact->normal.x;
                    correction.y = 0.0f;
                    correction.z = contact->normal.z;
                    correction.x *= (push = 0.35f * push);
                    correction.y *= push;
                    correction.z *= push;
                    njAddVector(position, &correction);
                    probe->flags |= 128;
                    if (njInnerProduct(velocity, &contact->normal) < 0.0f)
                        {
                        NJS_POINT3 cross;
                        NJS_POINT3 reflection = contact->normal;
                        float scale;
                        if (0.0f == njUnitVector(&reflection))
                            {
                            reflection.x = 1.0f;
                            reflection.y = 0.0f;
                            reflection.z = 0.0f;
                        }
                        scale = probe->wall_bounce * ((-2.0f) * njInnerProduct(velocity, &reflection));
                        reflection.x *= scale;
                        reflection.y *= scale;
                        reflection.z *= scale;
                        njAddVector(velocity, &reflection);
                        njOuterProduct(&reflection, velocity, &cross);
                        if (cross.y > 0.0f)
                            angles->y = (Angle)(((u32)angles->y) - ((u32)probe->turn));
                        else
                            angles->y = (Angle)(((u32)angles->y) + ((u32)probe->turn));
                    }
                }
            }
        }
    }
    if (selected)
    {
        NJS_POINT3 reflection;
        NJS_POINT3 cross;
        *position = bestpoint;
        probe->flags |= 128;
        reflection = bestnormal;
        if (0.0f == njUnitVector(&reflection))
        {
            switch (side)
            {
            case 0:
                reflection.x = 1.0f;
                reflection.z = 0.0f;
                break;

            case 1:
                reflection.x = -1.0f;
                reflection.z = 0.0f;
                break;

            case 4:
                reflection.x = 0.0f;
                reflection.z = 1.0f;
                break;

            case 5:
                reflection.x = 0.0f;
                reflection.z = -1.0f;
                break;

            }

            reflection.y = 0.0f;
        }
        calculation.reflection_scale = probe->wall_bounce * ((-2.0f) * njInnerProduct(velocity, &reflection));
        reflection.x *= calculation.reflection_scale;
        reflection.y *= calculation.reflection_scale;
        reflection.z *= calculation.reflection_scale;
        njAddVector(velocity, &reflection);
        njOuterProduct(&reflection, velocity, &cross);
        if (cross.y > 0.0f)
            angles->y = (Angle)(((u32)angles->y) - ((u32)probe->turn));
        else
            angles->y = (Angle)(((u32)angles->y) + ((u32)probe->turn));
    }
}
// Resolve ceiling, floor and side contacts in order, then save the corrected position.
void ContactResolve(NJS_POINT3 *position, NJS_VECTOR *direction, NJS_ANGLE3 *status, TransformState *state)
/** Resolves ceiling, floor and wall contacts before saving the object's new position. */
{
    QueryStageContactShadow(position,  direction ,  status ,  state );
    ContactResolveCeiling(position,  direction ,  status ,  ( CollisionProbe * ) state );
    ContactResolveFloor(position,  direction ,  status ,  ( CollisionProbe * ) state );
    ContactResolveSides(position,  direction ,  status ,  ( Probe * ) state );
     state ->previous_position = *position;
}


void ContactWorkFree(void *memory)
{
    if ( memory )
        syFree( memory );
}

// Initialize the collision probe at the starting position with floor, ceiling and wall response settings.
TransformState *ContactWorkCreate(NJS_POINT3 *position, MOVE_WORK *move, NJS_ANGLE3 *angles)
{
    TransformState *state = syCalloc(1, sizeof(TransformState));
    if (!state)
        return 0;
    state->radius = 10.0f;
    state->local_offset.y = 5.0f;
    state->ceiling_offset = 15.0f;
    state->floor_offset = -5.0f;
    state->snap_distance = 50.0f;
    state->bounce = 0.699999988079071f;
    state->friction = 0.699999988079071f;
    state->drag = 0.10000000149011612f;
    state->wall_bounce = 0.800000011920929f;
    state->turn = 0x400;
    state->previous_position = *position;
    state->normal.x = 0.0f;
    state->normal.y = 1.0f;
    state->normal.z = 0.0f;
    state->flags |= 0x500;
    state->flags &= ~0x2000;
    njUnitMatrix(&state->matrix);
    njUnitMatrix(&state->rotation);
    return state;
}
// Initialize movement and attach contact work at the task position.
void InitializeMovableContact(task *tp)
/** Sets up movable-object physics and seeds collision with the object's placed position and orientation. */
{
    MOVE_WORK * move  = (MOVE_WORK *) tp ->mwp;
    taskwk *work =  tp ->twp;
    ObjectMovableInitialize(work,  move , 10);
     tp ->fwp = (forcewk *)ContactWorkCreate(&work->pos,  move , &work->ang);
}

// Release the task's contact work and clear its pointer.
void ReleaseMovableContact(task *tp)
// stack padding
{
    struct {
        task *owner;
        forcewk *allocation;
    } release;
    release.owner = tp;
    release.allocation = release.owner->fwp;
    ContactWorkFree(release.allocation);
    release.owner->fwp = NULL;
}
// Apply gravity and drag to the movable object and resolve contact against the stage.
void UpdateMovableObjectPush(task *tp)
{
    NJS_VECTOR *velocity = &tp->mwp->spd;
    taskwk *entity = tp->twp;
    int pushed = 0;
    NJS_VECTOR direction;
    int heading;
    int roll;
    float speed;
    float maximumVerticalSpeed = 2.45f;
    if (!(entity->flag & 0x8000))
    {
        if ((!entity->cwp) || CCL_IsPushed(tp))
            pushed = 1;
        if ((((ContactWork *)tp->fwp)->flags & 0x80000000u) || (!sa2GameState.timeStopMask))
        {
            if (!(((ContactWork *)tp->fwp)->flags & 0x8000))
            {
                if (((ContactWork *)tp->fwp)->flags & 0x40)
                {
                    if (((ContactWork *)tp->fwp)->flags & 2)
                    {
                        njPushMatrixEx();
                        njUnitMatrix(0);
                        njRotateY(0, entity->ang.y);
                        njMultiMatrix(0, &((ContactWork *)tp->fwp)->matrix);
                        njCalcVector(0, &lost_colony_2p_contact_collision_vectors, &direction);
                        njPopMatrixEx();
                        if (direction.y > 0.0f)
                        {
                            velocity->x -= direction.x;
                            velocity->z -= direction.z;
                        }
                        else
                        {
                            velocity->x += direction.x;
                            velocity->z += direction.z;
                        }
                        heading = (s32)(((u32)((s32)(10430.38043493439 * atan2f(velocity->x, velocity->z)))) - ((u32)entity->ang.y));
                        roll = (int)(182.04444885253906f * (360.0f * (sqrtf((velocity->x * velocity->x) + (velocity->z * velocity->z)) / 62.80000305175781f)));
                        njPushMatrixEx();
                        njUnitMatrix(0);
                        njRotateY(0, heading);
                        njRotateX(0, roll);
                        njRotateY(0, (s32)(0U - ((u32)heading)));
                        njGetMatrix(&((ContactWork *)tp->fwp)->rotation);
                        njPopMatrixEx();
                    }
                    velocity->y = fabsf(velocity->y);
                    if (velocity->y <= 0.24f)
                        velocity->y = 0.0f;
                }
                else
                    if (((!(((ContactWork *)tp->fwp)->flags & 0x10)) || (!(((fabsf(velocity->x) < 0.001f) && (fabsf(velocity->y) < 0.001f)) && (fabsf(velocity->z) < 0.001f)))) || pushed)
                    {
                    if (((ContactWork *)tp->fwp)->flags & 0x10000)
                        velocity->y -= 0.016f;
                    else
                        velocity->y -= 0.08f;
                }
            }
            velocity->x *= 0.997f;
            velocity->y *= 0.997f;
            velocity->z *= 0.997f;
            if (((((((ContactWork *)tp->fwp)->flags & 0x10) && (((ContactWork *)tp->fwp)->previous_flags & 0x8000)) && (fabsf(velocity->x) < 0.001f)) && (fabsf(velocity->y) < 0.001f)) && (fabsf(velocity->z) < 0.001f))
                velocity->y = -0.264f;
            speed = fabsf(velocity->y);
            if (speed > maximumVerticalSpeed)
            {
                speed = maximumVerticalSpeed / speed;
                velocity->y *= speed;
            }
            if (((ContactWork *)tp->fwp)->flags & 0x10000)
            {
                entity->pos.x += 0.5f * velocity->x;
                entity->pos.y += 0.5f * velocity->y;
                entity->pos.z += 0.5f * velocity->z;
            }
            else
            {
                entity->pos.x += velocity->x;
                entity->pos.y += velocity->y;
                entity->pos.z += velocity->z;
            }
            if (((ContactWork *)tp->fwp)->flags & 2)
                njMultiMatrix(&((ContactWork *)tp->fwp)->matrix, &((ContactWork *)tp->fwp)->rotation);
        }
        if (((!(((ContactWork *)tp->fwp)->flags & 0x10)) || (!(((fabsf(velocity->x) < 0.001f) && (fabsf(velocity->y) < 0.001f)) && (fabsf(velocity->z) < 0.001f)))) || pushed)
            ContactResolve(&entity->pos, velocity, &entity->ang, (CONTACT_RESOLVE_WORK *)tp->fwp);
        CCL_Entry(tp);
    }
    else
    {
        if (sa2GameState.timeStopMask)
            ((ContactWork *)tp->fwp)->flags |= 0x80000000u;
        velocity->x = 0.0f;
        velocity->y = 0.0f;
        velocity->z = 0.0f;
        {
            float angle = (short)(entity->ang.x & 0xffff);
            angle *= 0.9f;
            entity->ang.x = (short)((int)angle);
        }
        {
            float angle = (short)(entity->ang.z & 0xffff);
            angle *= 0.9f;
            entity->ang.z = (short)((int)angle);
        }
        ((ContactWork *)tp->fwp)->flags &= ~0x40;
        njUnitMatrix(&((ContactWork *)tp->fwp)->matrix);
        njUnitMatrix(&((ContactWork *)tp->fwp)->rotation);
    }
    if (!sa2GameState.timeStopMask)
        ((ContactWork *)tp->fwp)->flags &= 0x7fffffffu;
    ((ContactWork *)tp->fwp)->previous_flags = entity->flag;
    if (pushed)
        ((ContactWork *)tp->fwp)->previous_flags |= 0x8000;
}
// Claim the first free stack slot and adjust the height from the saved placement flag.
s32 RegisterStackedObject(task *tp)
{
    s32 i;
    if (!LostColony2pComObjDmySeSignedWordStorage)
    {
        for (i = 0; i < 256; ++i)
            wood_container_block_state.entries[i] = NULL;

        LostColony2pComObjDmySeSignedWordStorage = 1;
    }
    for (i = 0; i < 256; ++i)
    {
        if (wood_container_block_state.entries[i] == NULL)
        {
            wood_container_block_state.entries[i] = tp;
            if (tp->ocp != NULL)
            {
                f32 state = (f32)((s8)GetSetObjectUserFlag(tp));
                taskwk *work = tp->twp;
                work->pos.y -= 20.0f * state;
            }
            return 1;
        }
    }

    return 0;
}
// Clear every registry slot that still refers to this task.
void UnregisterStackedObject(task *tp)
// DEV: The capture release pass counts empty slots during the scan.
{
    s32 i;
    s32 emptyCount;
    if (wood_container_block_state.entries != NULL) {
        emptyCount = 0;
        for (i = 0; i < 256; ++i) {
            if (wood_container_block_state.entries[i] == tp)
                wood_container_block_state.entries[i] = NULL;
            if (wood_container_block_state.entries[i] == NULL)
                ++emptyCount;
        }
    }
}

// Increase the stack step for nearby objects above the point and save the count for placed objects.
s32 AdvanceStackedObjectsAbovePoint(const NJS_POINT3 *position)
{
    NJS_POINT3 point;
    s32 i;
    f32 dx;
    f32 dz;
    f32 distance;
    if (wood_container_block_state.entries == NULL)
        return 0;
    point.x = position->x;
    point.y = 11.0f + position->y;
    point.z = position->z;
    for (i = 0; i < 256; ++i)
    {
        if (wood_container_block_state.entries[i] != NULL)
        {
            task *tp = wood_container_block_state.entries[i];
            taskwk *work = tp->twp;
            if (work->pos.y > point.y)
            {
                dx = work->pos.x - point.x;
                dz = work->pos.z - point.z;
                distance = (dx * dx) + (dz * dz);
                if (distance < 64.0f)
                {
                    work->scl.y += 20.0f;
                    if (tp->ocp != NULL)
                        SetConditionFlag(tp, GetSetObjectUserFlag(tp) + 1);
                }
            }
        }
    }

    return 0;
}

void BorrowedModelTaskDestroy(task *tp)
{
    StageResourceTask *resources = (StageResourceTask *)tp;
    /* These pointers are borrowed textures and models. */
    resources->textures = NULL;
    resources->chunkModel = NULL;
}
// Register the collision shape when the timer is clear and the parent and range checks allow it.
void CaptureModelExec(task *tp)
/** Keeps the captured model's hitbox live while its parent and range checks allow it. */
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    if (((((parent == NULL) || (parent->exec != DestroyTask)) && ((!(work->mode & 4)) || (!CheckRangeOut(tp)))) && (work->wtimer == 0)) && (work->cwp != NULL))
        CCL_Entry(tp);
}
// Draw with yaw or full Z-X-Y rotation according to the placement flags.
void CaptureModelDisplayZXY(task *tp)
{
    StageResourceTask *resources = (StageResourceTask *)tp;
    taskwk *work = tp->twp;
    njSetTexture(resources->textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    if (work->mode & 1)
    {
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y);
    }
    else
        njRotateY(NULL, work->ang.y);
    if (work->mode & 2)
    {
        OnControl3D(0x2400);
        njCnkDrawDirectModel(resources->chunkModel);
        OffControl3D(0x2400);
    }
    else
        njCnkDrawDirectModel(resources->chunkModel);
    njPopMatrixEx();
}
// Draw the model at the task position using its texture list and yaw.
void CaptureModelDisplayY(task *tp)
{
    StageResourceTask *resources = (StageResourceTask *)tp;
    taskwk *work = tp->twp;
    njSetTexture(resources->textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njCnkDrawDirectModel(resources->chunkModel);
    njPopMatrixEx();
}
// Attach the model and textures, select the draw callback and set up optional collision.
s32 CaptureModelInitialize(task *tp, TextureList *textures, Model *model, CollisionInfo *info, s32 count, s32 flags)
{
    StageResourceTask *resources = (StageResourceTask *)tp;
    s16 narrowed;
    taskwk *work;
    work = tp->twp;
    narrowed = (s16)flags;
    if ((narrowed & 4) && CheckRangeOut(tp))
        return 0;
    work->mode = (s8)flags;
    if (textures != NULL && model != NULL) {
        if (narrowed & ~4)
            tp->disp = CaptureModelDisplayZXY;
        else
            tp->disp = CaptureModelDisplayY;
    }
    resources->chunkModel = model;
    resources->textures = textures;
    tp->exec = CaptureModelExec;
    tp->dest = BorrowedModelTaskDestroy;
    if (info != NULL)
        CCL_Init(tp, info, count, 4);
    return 1;
}
// Draw the textured chunk at the task position using only its yaw.
void MobileCollisionDisplayY(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(((MobileWork *)tp->awp)->textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njCnkDrawDirectModel(((MobileWork *)tp->awp)-> chunkModel );
    njPopMatrixEx();
}


void MobileCollisionDisplayRotated(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(((MobileWork *)tp->awp)->textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    if (work->mode & 1)
    {
        njRotateZ(NULL, work->ang.z);
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, work->ang.x);
    }
    else
        njRotateY(NULL, work->ang.y);
    if (work->mode & 2)
    {
        OnControl3D(0x2400);
        njCnkDrawDirectModel(((MobileWork *)tp->awp)-> chunkModel );
        OffControl3D(0x2400);
    }
    else
        njCnkDrawDirectModel(((MobileWork *)tp->awp)-> chunkModel );
    njPopMatrixEx();
}


void MobileCollisionDestroy(task *tp)
{
    taskwk *work = tp->twp;
    MobileWork *mobile;
    if ((mobile = (MobileWork *)tp->awp) != NULL)
    {
        if ((mobile->object.model != NULL) && ((work->mode & 0x8080) != 0x80))
            LandRemoveMobileEntry(tp, &mobile->object);
        syFree(tp->awp);
        tp->awp = NULL;
    }
}
// Update collision and add or remove the mobile land entry as players move in and out of range.
void MobileCollisionExecute(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    MobileWork *mobile;
    if ((parent != NULL) && (parent->exec == DestroyTask))
        return;
    if ((work->mode & 4) && CheckRangeOut(tp))
        return;
    if ((work->wtimer == 0) && (work->cwp != NULL))
        CCL_Entry(tp);
    mobile = (MobileWork *)tp->awp;
    if ((mobile != NULL) && (mobile->object.model != NULL))
    {
        if ((work->wtimer == 0) && EitherPlayerWithinSphere(&mobile->worldCenter, 15.0f + mobile->object.model->radius))
        {
            if ((work->mode & 0x8080) == 0x80)
            {
                mobile = (MobileWork *)tp->awp;
                LandAddMobileEntry(mobile->attributes, tp, &mobile->object);
                work->mode |= 0x8000;
            }
            work->flag |= 0x100;
        }
        else
        {
            if ((work->mode & 0x8080) == 0x8080)
            {
                LandRemoveMobileEntry(tp, &((MobileWork *)tp->awp)->object);
                work->mode &= ~0x8000;
            }
            work->flag &= ~0x100;
        }
    }
}
// Build mobile land collision from the object template and select its attributes by radius.
s32 MobileCollisionInitialize(task *tp, NJS_TEXLIST *textures, Model *model,
              CCL_INFO *info, s32 count, GC_LAUNCH_OBJECT *templateObject, s16 flags, u32 extraAttributes)
{
    MobileWork *mobile;
    GC_LAUNCH_OBJECT *object;
    u32 attributes;
    f32 radius;
    taskwk *work = tp->twp;
    s32 rotateAll = (s16)flags;
    if ((rotateAll & 4) && CheckRangeOut(tp)) return 0;
    tp->awp = syCalloc(1, sizeof(MobileWork));
    if ((mobile = ((MobileWork *)tp->awp)) == NULL) return 0;
    object = &mobile->object;
    mobile->object = *templateObject;
    mobile->object.evalflags &= ~3;
    mobile->object.evalflags |= 0x10;
    mobile->object.child = NULL;
    mobile->object.sibling = NULL;
    mobile->object.ang[1] = work->ang.y;
    rotateAll &= 1;
    if (rotateAll) {
        mobile->object.ang[2] = work->ang.z;
        mobile->object.ang[0] = work->ang.x;
    } else {
        mobile->object.ang[2] = 0;
        mobile->object.ang[0] = 0;
    }
    mobile->object.pos.x = work->pos.x;
    mobile->object.pos.y = work->pos.y;
    mobile->object.pos.z = work->pos.z;
    attributes = extraAttributes | 1;
    radius = 15.0f + mobile->object.model->radius;
    if (!(radius > 200.0f)) {
        if (radius > 100.0f) attributes |= 0x20000000;
        else if (radius > 30.0f) attributes |= 0x40000000;
        else attributes |= 0x60000000;
    }
    ((MobileWork *)tp->awp)->attributes = attributes;
    if (!(work->mode & 0x80)) LandAddMobileEntry(attributes, tp, object);
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&((MobileWork *)tp->awp)->object.pos);
    if (rotateAll) {
        njRotateZ(NULL, ((MobileWork *)tp->awp)->object.ang[2]);
        njRotateY(NULL, ((MobileWork *)tp->awp)->object.ang[1]);
        njRotateX(NULL, ((MobileWork *)tp->awp)->object.ang[0]);
    } else njRotateY(NULL, ((MobileWork *)tp->awp)->object.ang[1]);
    njCalcPoint(NULL, &((MobileWork *)tp->awp)->object.model->center, &((MobileWork *)tp->awp)->worldCenter);
    njPopMatrixEx();
    work->mode = (s8)flags;
    if (textures != NULL && model != NULL) {
        if ((s16)flags) tp->disp = MobileCollisionDisplayRotated;
        else tp->disp = MobileCollisionDisplayY;
    }
    ((MobileWork *)tp->awp)->chunkModel = model;
    ((MobileWork *)tp->awp)->textures = textures;
    tp->exec = MobileCollisionExecute;
    tp->dest = MobileCollisionDestroy;
    if (info != NULL) CCL_Init(tp, info, count, 4);
    return 1;
}

task *CreateMobileCollisionChild(task *parent, NJS_TEXLIST *textures, Model *model,
                CCL_INFO *info, s32 count, GC_LAUNCH_OBJECT *templateObject, s16 flags, u32 attributes)
{
    task *child = CreateChildTask(6, MobileCollisionExecute, parent);
    flags &= ~4;
    if (child != NULL) {
        child->twp->pos = parent->twp->pos;
        child->twp->ang = parent->twp->ang;
        child->twp->scl = parent->twp->scl;
        MobileCollisionInitialize(child, textures, model, info, count, templateObject, flags, attributes);
        return child;
    }
    return NULL;
}
// Create the collision child with the range-check flag cleared.
task *CreateObjectCollisionChildTask(task *parent, TextureList *textures, void *model, CollisionInfo *info, s32 count, s32 flags)
/** Gives the placed model a child task that owns its collision and captured geometry. */
{
    task *child = CreateChildTask(2, CaptureModelExec, parent);
    flags &= ~4;
    if (child != NULL)
    {
        CaptureModelInitialize(child, textures, model, info, count, flags);
        return child;
    }
    return NULL;
}


void ContactVolumeDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
}

// Register collision in mode zero unless the parent is being destroyed.
void ContactVolumeExecute(task *tp)
/** Registers a stage volume while active and drops it from collision when its parent is destroyed. */
{
    taskwk *work = tp->twp;
    if (tp->ptp && (tp->ptp->exec == DestroyTask))
        return;
    if (((s8)work->mode) == 0)
        CCL_Entry(tp);
}

void ContactVolumeInitialize(task *tp, f32 x, f32 y, f32 z)
{
    taskwk *work = tp->twp;
    work->scl.x = x;
    work->scl.y = y;
    work->scl.z = z;
    work->id = 23;
    EnemyAllocWork(tp);
    tp->exec = ContactVolumeExecute;
    tp->dest = ContactVolumeDestroy;
    CCL_Init(tp, &LostColony2pContactCollisionCollisionShapes_01, 1, 2);
}

task *PanelCreateChild(task *parent, NJS_ANGLE3 *angles, NJS_VECTOR *size)
{
    NJS_VECTOR transformedSize;
    NJS_POINT3 position;
    task *child = CreateChildTask(2, ContactVolumeExecute, parent);
    if (child != NULL) {
        position.x = 0.0f;
        position.y = 0.0f;
        position.z = -30.0f;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&parent->twp->pos);
        njRotateEx(angles, 0);
        njCalcVector(NULL, size, &transformedSize);
        njCalcPoint(NULL, &position, &position);
        njPopMatrixEx();
        child->twp->pos = position;
        child->twp->ang.x = 0;
        child->twp->ang.z = 0;
        child->twp->ang.y = 0;
        ContactVolumeInitialize(child, fabsf(transformedSize.x), fabsf(transformedSize.y), fabsf(transformedSize.z));
    }
    return child;
}
// Copy the supported vertex stream with the same packed color on every vertex.
s32 CaptureStreamReplaceColor(u32 *destination, u32 *source, u32 color, u32 unusedMaximum)
{
    s32 count;
    u32 header;
    s32 end;
    ++source;
    header = *source++;
    count = (s32)(header >> 16);
    *destination++ = ((u32)(count * 4 + 1) << 16) | 0x23;
    *destination++ = header;
    while (count != 0) {
        *destination++ = *source++;
        *destination++ = *source++;
        *destination++ = *source++;
        source += 3;
        *destination++ = color;
        --count;
    }
    end = *source;
    *destination = end;
    do {
    } while (end != 0xFF);
    return 0;
}

void TrailMidpoint(const Point *a, const Point *b, Point *result)
{
    result->x = 0.5f * (a->x + b->x);
    result->y = 0.5f * (a->y + b->y);
    result->z = 0.5f * (a->z + b->z);
}
// Replace the color word in each four-word vertex record.
s32 SetChunkVertexColors(u32 *stream, u32 color)
{
    s32 count;
    u32 *word = stream + 1;
    count = (*(word++)) >> 16;
    word += 3;
    while (count--)
    {
        *word = color;
        word += 4;
    }

    return 0;
}
// Copy the vertex positions and multiply each packed color channel by its matching factor.
s32 CaptureStreamMultiplyColor(u32 *destination, u32 *source, u32 multiplier, u32 unusedMaximum)
{
    s32 count;
    s32 end;
    u32 header;
    *destination++ = *source++;
    header = *source++;
    *destination++ = header;
    count = (s32)(header >> 16);
    while (count--) {
        s32 color;
        s32 factor;
        s32 channel;
        u32 result;
        *destination++ = *source++;
        *destination++ = *source++;
        *destination++ = *source++;
        color = (s32)*source++;
        factor = (s32) multiplier ;
        result = ((u8)factor * (u8)color) >> 8;
        color >>= 8;
        factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= ((u32)channel & 0xFF00u);
        color >>= 8;
        factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= ((u32)channel & 0xFF00u) << 8;
        color >>= 8;
        factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= ((u32)channel & 0xFF00u) << 16;
        *destination++ = result;
    }
    end = *source;
    *destination = end;
    do {
    } while (end != 0xFF);
    return 0;
}
// Rotate the multiplier into vertex color order and scale each of the four channels.
s32 CaptureMultiplyColors(u32 *destination, u32 *source, s32 count, u32 multiplier, u32 unusedMaximum)
{
    s32 remaining = count;
    multiplier = (multiplier << 8) | (multiplier >> 24);
    /* The sole original caller supplies the command record's u16 count. */
    while (remaining--) {
        u32 channel;
        u32 color = *source++;
        u32 factor = multiplier;
        u32 result;
        channel = (u8)color;
        channel *= (u8)factor;
        result = channel >> 8;
        color >>= 8;
        factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= (channel & 0xFF00u);
        color >>= 8;
        factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= (channel & 0xFF00u) << 8;
        color >>= 8;
        factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= (channel & 0xFF00u) << 16;
        *destination++ = result;
    }
    return 0;
}
// Draw with a tinted copy of the vertex stream and restore the model's original stream.
void DrawChunkModelColorMultiply(Model *model, u32 color)
{
    u32 *scratch;
    u32 *original = (u32 *)model->vlist;
    if (color != 0xFFFFFFFFu && (s32)(u16)*original == 0x23) {
        scratch = CAPTURE_SCRATCH;
        CaptureStreamMultiplyColor(scratch, original, color, 0xFFFF);
        model->vlist = ( s32  *)scratch;
        njCnkDrawDirectModel(model);
        model->vlist = ( s32  *)original;
    } else
        njCnkDrawDirectModel(model);
}
// Draw with a temporary tinted color array and restore the original array pointer.
void DrawGinjaModelWithVertexColor(LateModel *model, u32 color)
/** Tints a captured model for one draw and restores the original vertex colors for other users. */
{
    /* GJS_ARRAY is the complete SDK 16-byte array descriptor. */
    GJS_ARRAY *record = model->arrays;
    while (record->id != 0xFF) {
        u8 type = record->id;
        u8 command;
        if (type == 3 && (command = (u8)record->attrflags) == 0xA8) {
            u32 count = record->count;
            u32 *original = record->base_ptr;
            u32 *scratch = CAPTURE_SCRATCH;
            record->base_ptr = scratch;
            CaptureMultiplyColors(scratch, original, count, color, 0xFFFF);
            late_DrawModel(model);
            record->base_ptr = original;
        }
        ++record;
    }
}
// Draw with a recolored copy of the vertex stream, then restore the original.
void DrawChunkWithReplacedColors(Model *model, u32 color)
/** Draws a temporary color replacement while preserving the shared model's original vertices. */
{
    u32 *scratch;
    u32 *original = (u32 *)model->vlist;
    scratch = CAPTURE_SCRATCH;
    CaptureStreamReplaceColor(scratch, original, color, 0xFFFF);
    model->vlist = ( s32  *)scratch;
    njCnkDrawDirectModel(model);
    model->vlist = ( s32  *)original;
}

// Return the index of the player holding the task, or -1 if neither player holds it.
s32 GetPlayerHoldingTask(task *tp)
{
    PlayerCapturePrefix **player = playerpwp;
    s32 i;
    for (i = 0; i < 2; ++i, ++player)
        if (*player && (*player)->htp == tp)
            return i;
    return -1;
}
// Fade from one to zero at the start of the period and back to one after the threshold.
f32 CapturePeriodicScalar(CAPTURE_PERIOD_PARAM period, CAPTURE_SIGNED_PARAM threshold, CAPTURE_SIGNED_PARAM window)
{
    s32 frame = (s32)(((u32)sa2GameState.stageFrameCount) % ((u32)period));
    f32 value;
    if (frame < window)
        value = 1.0f - (((f32)frame) / ((f32)window));
    else
        if (frame > threshold)
        {
        s32 delta = (s32)(((u32)frame) - ((u32)threshold));
        if (delta < window)
            value = ((f32)delta) / ((f32)window);
        else
            value = 1.0f;
    }
        else
        value = 0.0f;
    if (value < 0.0f)
        value = 0.0f;
    if (value > 1.0f)
        value = 1.0f;
    return value;
}

void BreakableHitChildInitialize(task *tp)
{
    tp->exec = BreakableHitChildExecute;
    tp->dest = BreakableHitChildDestroy;
    CCL_Init(tp, &LostColony2pContactCollisionCollisionShapes_02, 1, 2);
    tp->twp->cwp->flag &= ~0x40;
    EnemyAllocWork(tp);
}

task *CreateCapsuleChild(task *parent, s32 slot, NJS_POINT3 *position)
/** Spawns the breakable capsule's hit sensor and records the part it belongs to. */
{
    task *child = CreateChildTask(2, BreakableHitChildInitialize, parent);
    if (child != NULL) {
        child->twp->pos = *position;
        child->twp->btimer = (u8)slot;
        return child;
    }
    return child;
}

void BreakableHitChildDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
}

// Record the hit in the parent's slot bits, flash at the hit position and remove the child.
void BreakableHitChildExecute(task *tp)
{
    /* The native child factories initialize the collision slot to zero. */
    NJS_VECTOR velocity;
    NJS_POINT3 position;
    task *parent = tp->ptp;
    taskwk *work;
    taskwk *parentWork = parent->twp;
    work = tp->twp;
    if (work->flag & 4) {
        if (work->mode != 0) {
            parentWork->smode |= 1u << (work->btimer * 2);
            if (tp->mwp != NULL) {
                if (((EnemyWork *)tp->mwp)->playerIndex != 0)
                    parentWork->smode |= 1u << (work->btimer * 2 + 1);
                else parentWork->smode &= ~(1u << (work->btimer * 2 + 1));
            }
        } else parentWork->smode |= 1u << work->btimer;
        velocity.x = 0.0f;
        velocity.y = 0.0f;
        velocity.z = 0.0f;
        position = work->pos;
        SpawnFadingPhaseParticle(&position, &velocity, 6.0f);
        FlashTaskCreateWithCount(position.x, position.y, position.z, 20.0f, 3, 30.0f);
        if (tp->ocp != NULL) DeadOut(tp);
        else FreeTask(tp);
    } else {
        task *grandparent = parent->ptp;
        if ((grandparent == NULL || grandparent->exec != DestroyTask) && work->smode == 0)
            CCL_Entry(tp);
    }
}
// Allocate the trail and its point array, releasing the trail if the array allocation fails.
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *unused, s32 count)
{
    RibbonWork *work = (RibbonWork *)syCalloc(1, 20);
    if (work != NULL)
    {
        Point *points = (Point *)syCalloc((u32)count, 12);
        if (points != NULL)
        {
            work->points = points;
            work->capacity = count;
        }
        else
        {
            syFree(work);
            work = NULL;
        }
    }
    return (AL_TRAIL_BUFFER *)work;
}

f32 TrailEvaluateSquare(f32 value)
{
    return  value  *  value ;
}


f32 TrailEvaluateSine(f32 value)
{
    return njSin((Angle)(182.04444885253906f * (90.0f * value)));
}

f32 TrailEvaluateIdentity(f32 value)
{
    return value;
}

f32 (*TrailSelectEvaluator(s32 flags))(f32)
{
    switch (flags & 6) {
    case 2:
        return  TrailEvaluateSquare ;
    case 4:
        return TrailEvaluateSine;
    default:
        return TrailEvaluateIdentity;
    }
}
// Build the ribbon strip from the stored points using the trail's width and color progression.
void TrailRenderColor(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position)
{
    s32 count;
    s32 segment;
    s32 denominator;
    /* Original renderer uses this shared runtime vertex scratch address. */
    TRAIL_VERTEX_SCRATCH *vertices;
    TRAIL_COLOR_VERTEX *output;
    s32 vertexCount;
    s32 capacity;
    AL_TRAIL_EVALUATOR evaluate;
    TRAIL_VECTOR_COORDINATES current;
    TRAIL_VECTOR_COORDINATES side;
    TRAIL_VECTOR_COORDINATES midpoint;
    evaluate = TrailSelectEvaluator(style->flags);
    vertices = CAPTURE_VERTEX_SCRATCH;
    count = trail->count;
    capacity = trail->capacity;
    njCalcPoint(NULL, position, &current.vector);
    vertexCount = 0;
    output = vertices->color;
    segment = count - 1;
    denominator = segment;
    for (; segment >= 1; --segment) {
        f32 amount;
        f32 length;
        f32 width;
        u32 color;
        s32 next;
        s32 previous;
        if ((amount = (f32)segment / (f32)denominator) < 0.0f)
            amount = 0.0f;
        if (amount > 1.0f)
            amount = 1.0f;
        amount = evaluate(amount);
        color = InterpolatePackedColors(style->startColor, style->endColor, 1.0f - amount);
        next = (segment + trail->head) % capacity;
        previous = (segment + trail->head - 1) % capacity;
        {
            const NJS_POINT3 *previousPoint = &trail->points[previous];
            const NJS_POINT3 *nextPoint = &trail->points[next];
            side.vector.x = previousPoint->y - nextPoint->y;
            side.vector.y = -previousPoint->x + nextPoint->x;
            side.vector.z = 0.0f;
        }
        length = njScalor(&side.vector);
        if (length > 1.0f) {
            width = (style->startWidth + amount * (style->endWidth - style->startWidth)) / length;
            {
                f32 *component = side.coordinates;
                *component++ *= width;
                *component++ *= width;
                *component *= width;
            }
            if (vertexCount == 0) {
                {
                    f32 *destination = output[0].coordinates;
                    const f32 *point = current.coordinates;
                    const f32 *displacement = side.coordinates;
                    *destination++ = *point++ - *displacement++;
                    *destination++ = *point++ - *displacement++;
                    *destination = *point - *displacement;
                }
                output[0].col = style->startColor;
                {
                    f32 *destination = output[1].coordinates;
                    const f32 *point = current.coordinates;
                    const f32 *displacement = side.coordinates;
                    *destination++ = *point++ + *displacement++;
                    *destination++ = *point++ + *displacement++;
                    *destination = *point + *displacement;
                }
                output[1].col = style->startColor;
                output += 2;
                vertexCount += 2;
            }
            TrailMidpoint(&trail->points[previous], &trail->points[next], &midpoint.vector);
            {
                f32 *destination = output[0].coordinates;
                const f32 *point = midpoint.coordinates;
                const f32 *displacement = side.coordinates;
                *destination++ = *point++ - *displacement++;
                *destination++ = *point++ - *displacement++;
                *destination = *point - *displacement;
            }
            output[0].col = color;
            {
                f32 *destination = output[1].coordinates;
                const f32 *point = midpoint.coordinates;
                const f32 *displacement = side.coordinates;
                *destination++ = *point++ + *displacement++;
                *destination++ = *point++ + *displacement++;
                *destination = *point + *displacement;
            }
            output[1].col = color;
            output += 2;
            vertexCount += 2;
        }
    }
    if (vertexCount >= 3) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        gjDrawColoredStrip(vertices->colorApi, vertexCount, 1);
        njPopMatrixEx();
    }
    if (GetStageSubprogramStep() != 17) {
        /* Frame subtraction and negation wrap explicitly; the signed
         * countdown matches the original loop. */
        u32 frame = (u32)trail->lastFrame;
        s32 elapsed = (s32)((u32)sa2GameState.stageFrameCount - frame);
        if (elapsed < 0)
            elapsed = (s32)(0U - (u32)elapsed);
        if (elapsed >= 5)
            elapsed = 4;
        if (elapsed == 0 && sa2GameState.timeStopMask != 0) {
            trail->count = 0;
            trail->head = 0;
        }
        while (elapsed-- != 0) {
            if (!((s32)(style->flags & 8)) || ((s32)frame & 1)) {
                trail->points[(trail->head + trail->count) % capacity] = current.vector;
                if (trail->count < capacity) {
                    ++trail->count;
                } else {
                    trail->head = (trail->head + 1) % capacity;
                }
            }
            ++frame;
        }
        trail->lastFrame = sa2GameState.stageFrameCount;
    }
}
// Build textured ribbon vertices from the stored trail points and the selected width progression.
void TrailRenderTexture(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position)
{
    s32 count;
    s32 segment;
    s32 denominator;
    /* Original renderer uses this shared runtime vertex scratch address. */
    TRAIL_VERTEX_SCRATCH *vertices;
    TRAIL_TEXTURE_VERTEX *output;
    s32 vertexCount;
    s32 capacity;
    AL_TRAIL_EVALUATOR evaluate;
    TRAIL_VECTOR_COORDINATES current;
    TRAIL_VECTOR_COORDINATES side;
    TRAIL_VECTOR_COORDINATES midpoint;
    evaluate = TrailSelectEvaluator(style->flags);
    vertices = CAPTURE_VERTEX_SCRATCH;
    count = trail->count;
    capacity = trail->capacity;
    njCalcPoint(NULL, position, &current.vector);
    vertexCount = 0;
    output = vertices->texture;
    segment = count - 1;
    denominator = segment;
    for (; segment >= 1; --segment) {
        f32 amount;
        f32 length;
        f32 width;
        f32 inverse;
        f32 textureU;
        u32 color;
        s32 next;
        s32 previous;
        if ((amount = (f32)segment / (f32)denominator) < 0.0f)
            amount = 0.0f;
        if (amount > 1.0f)
            amount = 1.0f;
        amount = evaluate(amount);
        color = InterpolatePackedColors(style->startColor, style->endColor,
                                        inverse = 1.0f - amount);
        textureU = 0.5f + 0.5f * inverse;
        next = (segment + trail->head) % capacity;
        previous = (segment + trail->head - 1) % capacity;
        {
            const NJS_POINT3 *previousPoint = &trail->points[previous];
            const NJS_POINT3 *nextPoint = &trail->points[next];
            side.vector.x = previousPoint->y - nextPoint->y;
            side.vector.y = -previousPoint->x + nextPoint->x;
            side.vector.z = 0.0f;
        }
        length = njScalor(&side.vector);
        if (length > 1.0f) {
            width = (style->startWidth + amount * (style->endWidth - style->startWidth)) / length;
            {
                f32 *component = side.coordinates;
                *component++ *= width;
                *component++ *= width;
                *component *= width;
            }
            if (vertexCount == 0) {
                {
                    f32 *destination = output[0].coordinates;
                    const f32 *point = current.coordinates;
                    const f32 *displacement = side.coordinates;
                    *destination++ = *point++ - *displacement++;
                    *destination++ = *point++ - *displacement++;
                    *destination = *point - *displacement;
                }
                output[0].col = style->startColor;
                output[0].u = textureU;
                output[0].v = 0.0f;
                {
                    f32 *destination = output[1].coordinates;
                    const f32 *point = current.coordinates;
                    const f32 *displacement = side.coordinates;
                    *destination++ = *point++ + *displacement++;
                    *destination++ = *point++ + *displacement++;
                    *destination = *point + *displacement;
                }
                output[1].col = style->startColor;
                output[1].u = textureU;
                output[1].v = 1.0f;
                output += 2;
                vertexCount += 2;
            }
            TrailMidpoint(&trail->points[previous], &trail->points[next], &midpoint.vector);
            {
                f32 *destination = output[0].coordinates;
                const f32 *point = midpoint.coordinates;
                const f32 *displacement = side.coordinates;
                *destination++ = *point++ - *displacement++;
                *destination++ = *point++ - *displacement++;
                *destination = *point - *displacement;
            }
            output[0].col = color;
            output[0].u = textureU;
            output[0].v = 0.0f;
            {
                f32 *destination = output[1].coordinates;
                const f32 *point = midpoint.coordinates;
                const f32 *displacement = side.coordinates;
                *destination++ = *point++ + *displacement++;
                *destination++ = *point++ + *displacement++;
                *destination = *point + *displacement;
            }
            output[1].col = color;
            output[1].u = textureU;
            output[1].v = 1.0f;
            output += 2;
            vertexCount += 2;
        }
    }
    if (vertexCount >= 3) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njSetTextureNum(style->textureNumber);
        njDrawTexture3DEx(vertices->textureApi, vertexCount, 1);
        njPopMatrixEx();
    }
    if (GetStageSubprogramStep() != 17) {
        /* Frame subtraction and negation wrap explicitly; the signed
         * countdown matches the original loop. */
        u32 frame = (u32)trail->lastFrame;
        s32 elapsed = (s32)((u32)sa2GameState.stageFrameCount - frame);
        if (elapsed < 0)
            elapsed = (s32)(0U - (u32)elapsed);
        if (elapsed >= 5)
            elapsed = 4;
        if (elapsed == 0 && sa2GameState.timeStopMask != 0) {
            trail->count = 0;
            trail->head = 0;
        }
        while (elapsed-- != 0) {
            if (!((s32)(style->flags & 8)) || ((s32)frame & 1)) {
                trail->points[(trail->head + trail->count) % capacity] = current.vector;
                if (trail->count < capacity) {
                    ++trail->count;
                } else {
                    trail->head = (trail->head + 1) % capacity;
                }
            }
            ++frame;
        }
        trail->lastFrame = sa2GameState.stageFrameCount;
    }
}
// Choose textured or colored trail drawing, or empty the trail when its configuration is absent.
void DrawStageTrailRibbon(void *configValue, AL_TRAIL_BUFFER *instance, NJS_VECTOR *position)

/** Draws a stage ribbon as a textured or colored trail and resets it when its settings are released. */
{
    RibbonConfig *config = (RibbonConfig *)configValue;
    RibbonWork *work = (RibbonWork *)instance;
    if (config == NULL)
    {
        if (work != NULL)
            work->count = 0;
        return;
    }
    if (((s32)config->flags) & 1)
    {
        TrailRenderTexture(config, work, position);
        return;
    }
    TrailRenderColor(config, work, position);
}

// Release the point array before freeing the trail.
void AL_TrailFree(void *unused, AL_TRAIL_BUFFER *instance)
{
    if (instance != NULL)
    {
        syFree(((RibbonWork *)instance)->points);
        syFree(instance);
    }
}

// Discard the oldest point by advancing the head around the circular buffer.
s32 RemoveOldestTrailPoint(AL_TRAIL_BUFFER *instance)
{
    TrailBuffer *trail = (TrailBuffer *)instance;
    if (trail->count >= 1)
    {
        trail->head = (trail->head + 1) % trail->capacity;
        --trail->count;
        return 1;
    }
    return 0;
}

// Transform the point with the current matrix and test it against the depth limit.
s32 PointPassesDepthLimit(const NJS_POINT3 *point, f32 limit)
{
     NJS_POINT3  transformed;
    njCalcPoint( NULL ,  point , &transformed);
    if (transformed.z >  limit )
        return 0;
    return 1;
}

// Store the negated view-space Z and test the transformed point against the depth limit.
s32 CheckTransformedPointDepth(const NJS_POINT3 *point, f32 limit, f32 *depth)
{
     Vector  transformed;
    njCalcPoint( 0 , point, &transformed);
    *depth = -transformed.z;
    if (transformed.z > limit)
        return 0;
    return 1;
}

// Store screen X, screen Y and reciprocal depth for a point with negative view-space Z.
s32 CaptureProjectPoint(const NJS_POINT3 *point, NJS_POINT3 *screenPoint)
{
    f32 inverseDepth;
    f32 verticalScale;
    f32 verticalCenter;
    f32 horizontalCenter;
    f32 horizontalScale;
    NJS_POINT3 transformed;
    njCalcPoint(NULL, point, &transformed);
    if (transformed.z >= 0.0f)
        return 0;
    verticalScale = _nj_screen_.dist * _nj_screen_.ay;
    verticalCenter = _nj_screen_.cy;
    inverseDepth = 1.0f / (-transformed.z);
    horizontalCenter = _nj_screen_.cx;
    horizontalScale = _nj_screen_.dist * _nj_screen_.ax;
    screenPoint->x = horizontalCenter + (horizontalScale * (transformed.x * inverseDepth));
    screenPoint->y = verticalCenter + (verticalScale * (transformed.y * inverseDepth));
    screenPoint->z = inverseDepth;
    return 1;
}
// Count down the remaining intervals, choosing a new random delay after each expiry.
void ComObjDmySe(task *tp)
{
    taskwk *work = tp->twp;
    if (!work->wtimer--) {
        tp->twp->wtimer = (u16)(6.0f + 8.0f * ((1.0f / 32768.0f) * (f32)rand()));
        if (work->smode-- <= 0) {
            FreeTask(tp);
            return;
        }
    }
}

void PlayImpact(u32 kind, const NJS_POINT3 *position)
{
    task *sound;
    switch (kind)
    {
    case 1:
    case 2:
    case 4:
        SE_CallAtPoint(0x8015, NULL, 0, 127, position);
        break;
    case 3:
        SE_CallAtPoint(0x1022, NULL, 0, 127, position);
        break;
    case 5:
        sound = CreateElementalTask(2, LEV_3, ComObjDmySe, stg55_com_obj_dmy_se_name);
        if (sound != NULL)
        {
            SE_CallAtPoint(0x8015, NULL, 0, 127, position);
            sound->twp->wtimer = (u16)(4.0f +
                8.0f * ((1.0f / 32768.0f) * (f32)rand()));
            sound->twp->smode = (s8)(1.0f +
                2.0f * ((1.0f / 32768.0f) * (f32)rand()));
        }
        break;
    case 6:
        SE_CallAtPoint(0x1010, NULL, 0, 127, position);
        break;
    case 0:
    case 7:
        SE_CallAtPoint(0x1011, NULL, 0, 127, position);
        break;
    case 8:
        SE_CallAtPoint(0x1004, NULL, 0, 127, position);
        break;
    case 9:
        SE_CallAtPoint(0x100C, NULL, 0, 127, position);
        break;
    case 10:
        /* Original truncates to signed word, then takes an unsigned remainder. */
        SE_CallAtPoint(LostColony2pContactCollisionSignedWordValues[(u32)(s32)(100.0f *
            ((1.0f / 32768.0f) * (f32)rand())) % 5], NULL, 0, 127, position);
        break;
    }
}

void BeginStageObjectShadowCapture(void *stateValue, NJS_POINT3 *position, s32 angleXValue, s32 angleYValue, f32 extent, f32 offset)
{
    CaptureState *state = (CaptureState *)stateValue;
    Angle *angleX = (Angle *)((uintptr_t)angleXValue);
    Angle *angleY = (Angle *)((uintptr_t)angleYValue);
    CaptureBegin(state, extent, 1.0f, offset, position, (Angle *)angleX, (Angle *)angleY);
}
// Set up the square capture viewport and camera, then build the texture projection matrix.
void CaptureBegin(CaptureState *view, float width, float scale, float offset, const CapturePoint *position, Angle *pitch, Angle *yaw)
{
    CaptureCamera camera;
    CaptureProjection projection;
    NJS_VECTOR displacement;
    Vec target;
    Vec up;
    CaptureMatrix light;
    float near_side;
    static const Vec cameraUp = {0.0f, 0.0f, 1.0f};
    GXInvalidateTexAll();
    {
        u32 side = view->resolution;
        GXSetViewport(0.0f, 0.0f, (float)side, (float)side, 0.0f, 1.0f);
    }
    {
        u32 side = view->resolution;
        GXSetScissor(0, 0, side, side);
    }
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    gjSetCurrentMatrixIdentity();
    camera.ninja = camera_system_work[0].njcam;
    displacement.x = 0.0f;
    displacement.y = 10000.0f;
    displacement.z = 0.0f;
    if (yaw)
        njRotateY(0, *yaw);
    if (pitch)
        njRotateX(0, *pitch);
    if (pitch || yaw)
    {
        njCalcVector(0, &displacement, &displacement);
        gjSetCurrentMatrixIdentity();
    }
    {
        float dx;
        float dy;
        float dz;
        camera.fields.eye.x = position->x + (dx = displacement.x);
        camera.fields.eye.y = position->y + (dy = displacement.y);
        camera.fields.eye.z = position->z + (dz = displacement.z);
        camera.fields.direction.x = -dx;
        camera.fields.direction.y = -dy;
        camera.fields.direction.z = -dz;
    }
    camera.fields.roll = 0;
    up = cameraUp;
    target.x = camera.fields.eye.x + camera.fields.direction.x;
    target.y = camera.fields.eye.y + camera.fields.direction.y;
    target.z = camera.fields.eye.z + camera.fields.direction.z;
    C_MTXLookAt(_nj_current_matrix_ptr_->m, &camera.fields.eye, &up, &target);
    near_side = -width;
    C_MTXFrustum(projection, width, near_side, near_side, width, 500.0f, 10000.0f);
    GXSetProjection(projection, GX_PERSPECTIVE);
    {
        float tex_offset = 0.5f + (0.05000000074505806f * offset);
        float tex_scale = 0.5f * scale;
        C_MTXLightFrustum(light, near_side, width, near_side, width, 500.0f, tex_scale, tex_scale, tex_offset, tex_offset);
    }
    C_MTXConcat(light, _nj_current_matrix_ptr_->m, view->matrix.m);
}
// Copy the square capture to the texture, then restore the matrix and fog state.
void AL_EndShadowCapture(void *stateValue)
{
    CaptureState *state = (CaptureState *)stateValue;
    u32 resolution = state->resolution;
    GXSetTexCopySrc(0, 0, (u16)resolution, (u16)resolution);
    resolution = state->resolution;
    GXSetTexCopyDst((u16)resolution, (u16)resolution, 2, 0);
    GXCopyTex(state->buffer, 1);
    GXPixModeSync();
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}

// Allocate a square capture buffer and bind it to a GX texture.
void AL_InitShadowCapture(void *stateValue, s32 resolutionValue)
{
    CaptureState *state = (CaptureState *)stateValue;
    u32 resolution = (u32)resolutionValue;
    state->buffer = syCalloc(1, GXGetTexBufferSize((u16)resolution, (u16)resolution, 2, 0, 0));
    state->resolution = resolution;
    GXInitTexObj(&state->texture, state->buffer, (u16)resolution, (u16)resolution, 2, 0, 0, 0);
    GXInitTexObjLOD(&state->texture, 1, 1, 0.0f, 10.0f, 0.0f, 0, 0, 0);
}
// Release the shadow capture buffer and clear its pointer.
void AL_FreeShadowCapture(void *stateValue)
{
    CaptureState *state = (CaptureState *)stateValue;
    if (state->buffer != NULL)
    {
        syFree(state->buffer);
        state->buffer = NULL;
    }
}

void AL_DrawCapturedShadow(s32 flags, NJS_POINT3 *point, f32 radius, void *stateValue)
{
    CaptureState *state = (CaptureState *)stateValue;
    QueueShadowTexture(flags, point, radius, &state->texture, state->buffer, &state->matrix);
}
// Draw the ring shadow at one fifth of its normal width and depth.
void DrawRingShadow(void)
{
    njSetTexture(&RingGinjaTextureList);
    njPushMatrixEx();
    njScale(NULL, 0.20000000298023224f, 1.0f, 0.20000000298023224f);
    gjDrawModel(&RingGinjaModel);
    njPopMatrixEx();
}

#include "assets/stg55D/bombfire_resources.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
size_assert(CnkNormalVertex, 24);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
size_assert(CnkNormalStream32, 780);
extern char lost_colony_2p_bombfire_bombfire_name[9];
extern NJS_TEXNAME lost_colony_2p_bombfire_texture_names[1];
extern NJS_TEXLIST lost_colony_2p_bombfire_texture_list;
extern Sint16 lost_colony_2p_bombfire_model_polygon_commands[116];
extern CnkNormalStream32 lost_colony_2p_bombfire_vertex_commands;
extern NJS_CNK_MODEL lost_colony_2p_bombfire_model;

char lost_colony_2p_bombfire_bombfire_name[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME lost_colony_2p_bombfire_texture_names[1] = {
#include "assets/stg55D/lost_colony_2p_bombfire_texture_names.inc"
    { lost_colony_2p_bombfire_texture_names_fields_0(lost_colony_2p_bombfire_bombfire_name) },
};

NJS_TEXLIST lost_colony_2p_bombfire_texture_list = {
#include "assets/stg55D/lost_colony_2p_bombfire_texture_list.inc"
    lost_colony_2p_bombfire_texture_list_fields_0(lost_colony_2p_bombfire_texture_names)
};

Sint16 lost_colony_2p_bombfire_model_polygon_commands[116] = {
ASSET_lost_colony_2p_bombfire_model_polygon_commands
};

CnkNormalStream32 lost_colony_2p_bombfire_vertex_commands = {
ASSET_lost_colony_2p_bombfire_vertex_commands
};

NJS_CNK_MODEL lost_colony_2p_bombfire_model = {
#include "assets/stg55D/lost_colony_2p_bombfire_model.inc"
    lost_colony_2p_bombfire_model_fields_0((Sint32*)&lost_colony_2p_bombfire_vertex_commands, lost_colony_2p_bombfire_model_polygon_commands)
};

#include "common/ef_crash3d.h"

Uint32 LostColony2pBlendedRadiusChunkFirstColor =
ASSET_LostColony2pBlendedRadiusChunkFirstColor
;

Uint32 LostColony2pBlendedRadiusChunkSecondColor =
ASSET_LostColony2pBlendedRadiusChunkSecondColor
;

Float debrisFragmentDrag __attribute__((aligned(8))) = 0.989000022f;

Float debrisFragmentGravity =
ASSET_debrisFragmentGravity
;

Sint32 debrisFragmentBaseLifetime =
ASSET_debrisFragmentBaseLifetime
;

Float debrisFragmentLifetimeVariation =
ASSET_debrisFragmentLifetimeVariation
;

DebrisAxisPermutation debrisFragmentAxisMap[6] = {
ASSET_debrisFragmentAxisMap
};

char debrisFragmentEffectTaskName[14] __attribute__((aligned(4))) = "EfCrash3DExec";

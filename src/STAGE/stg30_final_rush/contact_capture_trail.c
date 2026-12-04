#include "assets/stg30D/contact_capture_trail.inc"

#include <include/STAGE/stg30_final_rush/contact_runtime_private.h>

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
#define CONTACT_RESOLVE_COLLISION_PROBE ( CollisionProbe * ) state
#define CONTACT_RESOLVE_PROBE ( Probe * ) state
/** Resolves ceiling, floor and wall contacts before saving the object's new position. */
{
    QueryStageContactShadow(position,  direction ,  status ,  state );
    ContactResolveCeiling(position,  direction ,  status ,  CONTACT_RESOLVE_COLLISION_PROBE );
    ContactResolveFloor(position,  direction ,  status ,  CONTACT_RESOLVE_COLLISION_PROBE );
    ContactResolveSides(position,  direction ,  status ,  CONTACT_RESOLVE_PROBE );
     state ->previous_position = *position;
}
#undef CONTACT_RESOLVE_PROBE
#undef CONTACT_RESOLVE_COLLISION_PROBE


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
                        njCalcVector(0, &FinalRushStageCollisionDiagnosticsVectors, &direction);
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
    if (!final_rush_stacked_object_registry_initialized)
    {
        for (i = 0; i < 256; ++i)
            wood_container_block_state.entries[i] = NULL;

        final_rush_stacked_object_registry_initialized = 1;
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

void CaptureChunkModelDestroy(task *tp)
{
    StageResourceTask *resources = (StageResourceTask *)tp;
#define CAPTURE_TEXTURE_SLOT resources->textures
#define CAPTURE_CHUNK_SLOT resources->chunkModel
    /* These pointers are borrowed textures and models. */
    CAPTURE_TEXTURE_SLOT = NULL;
    CAPTURE_CHUNK_SLOT = NULL;
}
#undef CAPTURE_TEXTURE_SLOT
#undef CAPTURE_CHUNK_SLOT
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
#define CAPTURE_MODEL_TEXTURES resources->textures
#define CAPTURE_MODEL_CHUNK resources->chunkModel
    taskwk *work = tp->twp;
    njSetTexture(CAPTURE_MODEL_TEXTURES);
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
        njCnkDrawDirectModel(CAPTURE_MODEL_CHUNK);
        OffControl3D(0x2400);
    }
    else
        njCnkDrawDirectModel(CAPTURE_MODEL_CHUNK);
    njPopMatrixEx();
}
#undef CAPTURE_MODEL_TEXTURES
#undef CAPTURE_MODEL_CHUNK
// Draw the model at the task position using its texture list and yaw.
void CaptureModelDisplayY(task *tp)
{
    StageResourceTask *resources = (StageResourceTask *)tp;
#define CAPTURE_MODEL_TEXTURES resources->textures
#define CAPTURE_MODEL_CHUNK resources->chunkModel
    taskwk *work = tp->twp;
    njSetTexture(CAPTURE_MODEL_TEXTURES);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njCnkDrawDirectModel(CAPTURE_MODEL_CHUNK);
    njPopMatrixEx();
}
#undef CAPTURE_MODEL_TEXTURES
#undef CAPTURE_MODEL_CHUNK
// Attach the model and texture list, select the draw callback and initialize optional collision.
s32 CaptureModelInitialize(task *tp, TextureList *textures, Model *model, CollisionInfo *info, s32 count, s32 flags)
#define CAPTURE_INIT_MODEL resources->chunkModel = model
#define CAPTURE_INIT_RESOURCE_STATE StageResourceTask *resources = (StageResourceTask *)tp;
#define CAPTURE_INIT_TEXTURES resources->textures = textures
{
    CAPTURE_INIT_RESOURCE_STATE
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
    CAPTURE_INIT_MODEL;
    CAPTURE_INIT_TEXTURES;
    tp->exec = CaptureModelExec;
    tp->dest = CaptureChunkModelDestroy;
    if (info != NULL)
        CCL_Init(tp, info, count, 4);
    return 1;
}
#undef CAPTURE_INIT_TEXTURES
#undef CAPTURE_INIT_RESOURCE_STATE
#undef CAPTURE_INIT_MODEL
// Draw the mobile chunk at the task position using only its yaw.
void MobileChunkDisplayY(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(((MobileWork *)tp->awp)->textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njCnkDrawDirectModel(((MobileWork *)tp->awp)-> chunkModel );
    njPopMatrixEx();
}


void MobileChunkDisplayRotated(task *tp)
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


void FreeContactCaptureTrailWork(task *tp)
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
void MobileCollisionExec(task *tp)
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
        if ((work->wtimer == 0) && EitherPlayerWithinSphere(&mobile->worldCenter, 15.0f + mobile->object.model->r))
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
s32 ContactCaptureTrailInit(task *tp, NJS_TEXLIST *textures, Model *model, CCL_INFO *info, s32 count, NJS_OBJECT *templateObject, s32 flags)
{
    MobileWork *mobile;
    NJS_OBJECT *object;
    u32 attributes;
    f32 radius;
    taskwk *work = tp->twp;
    s32 rotateAll = (s16)flags;
    if ((rotateAll & 4) && CheckRangeOut(tp))
        return 0;
    tp->awp = syCalloc(1, sizeof(MobileWork));
    if ((mobile = (MobileWork *)tp->awp) == NULL)
        return 0;
    object = &mobile->object;
    mobile->object = *templateObject;
    mobile->object.evalflags &= ~3;
    mobile->object.evalflags |= 0x10;
    mobile->object.child = NULL;
    mobile->object.sibling = NULL;
    mobile->object.ang.y = work->ang.y;
    rotateAll &= 1;
    if (rotateAll)
    {
        mobile->object.ang.z = work->ang.z;
        mobile->object.ang.x = work->ang.x;
    }
    else
    {
        mobile->object.ang.z = 0;
        mobile->object.ang.x = 0;
    }
    mobile->object.pos.x = work->pos.x;
    mobile->object.pos.y = work->pos.y;
    mobile->object.pos.z = work->pos.z;
    attributes = 1;
    radius = 15.0f + mobile->object.model->r;
    if (!(radius > 200.0f))
    {
        if (radius > 100.0f)
            attributes |= 0x20000000;
        else
            if (radius > 30.0f)
            attributes |= 0x40000000;
        else
            attributes |= 0x60000000;
    }
    ((MobileWork *)tp->awp)->attributes = attributes;
    if (!(work->mode & 0x80))
        LandAddMobileEntry(attributes, tp, object);
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&((MobileWork *)tp->awp)->object.pos);
    if (rotateAll)
    {
        njRotateZ(NULL, ((MobileWork *)tp->awp)->object.ang.z);
        njRotateY(NULL, ((MobileWork *)tp->awp)->object.ang.y);
        njRotateX(NULL, ((MobileWork *)tp->awp)->object.ang.x);
    }
    else
        njRotateY(NULL, ((MobileWork *)tp->awp)->object.ang.y);
    njCalcPoint(NULL, &((MobileWork *)tp->awp)->object.model->center, &((MobileWork *)tp->awp)->worldCenter);
    njPopMatrixEx();
    work->mode = (s8)flags;
    if ((textures != NULL) && (model != NULL))
    {
        if ((s16)flags)
            tp->disp = MobileChunkDisplayRotated;
        else
            tp->disp = MobileChunkDisplayY;
    }
    ((MobileWork *)tp->awp)->chunkModel = model;
    ((MobileWork *)tp->awp)->textures = textures;
    tp->exec = MobileCollisionExec;
    tp->dest = FreeContactCaptureTrailWork;
    if (info != NULL)
        CCL_Init(tp, info, count, 4);
    return 1;
}

task *MobileCreateChild(task *parent, NJS_TEXLIST *textures, Model *model, CCL_INFO *info, s32 count, NJS_OBJECT *templateObject, s32 flags)
{
    task *child = CreateChildTask(6, MobileCollisionExec, parent);
    flags &= ~4;
    if (child != NULL)
    {
        child->twp->pos = parent->twp->pos;
        child->twp->ang = parent->twp->ang;
        child->twp->scl = parent->twp->scl;
        ContactCaptureTrailInit(child, textures, model, info, count, templateObject, flags);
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
#define TRAIL_MIDPOINT_HALF 0.5f
{
    result->x = TRAIL_MIDPOINT_HALF * (a->x + b->x);
    result->y = TRAIL_MIDPOINT_HALF * (a->y + b->y);
    result->z = TRAIL_MIDPOINT_HALF * (a->z + b->z);
}
#undef TRAIL_MIDPOINT_HALF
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

f32 TrailEvaluateLinear(f32 value)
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
        return TrailEvaluateLinear;
    }
}

// Build the ribbon strip from the stored points using the trail's width and color progression.
void TrailRenderColor(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position)
#define TRAIL_RENDER_ZERO 0.0f
#define TRAIL_RENDER_ONE 1.0f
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
        if ((amount = (f32)segment / (f32)denominator) < TRAIL_RENDER_ZERO)
            amount = TRAIL_RENDER_ZERO;
        if (amount > TRAIL_RENDER_ONE)
            amount = TRAIL_RENDER_ONE;
        amount = evaluate(amount);
        color = InterpolatePackedColors(style->startColor, style->endColor, TRAIL_RENDER_ONE - amount);
        next = (segment + trail->head) % capacity;
        previous = (segment + trail->head - 1) % capacity;
        {
            const NJS_POINT3 *previousPoint = &trail->points[previous];
            const NJS_POINT3 *nextPoint = &trail->points[next];
            side.vector.x = previousPoint->y - nextPoint->y;
            side.vector.y = -previousPoint->x + nextPoint->x;
            side.vector.z = TRAIL_RENDER_ZERO;
        }
        length = njScalor(&side.vector);
        if (length > TRAIL_RENDER_ONE) {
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
#undef TRAIL_RENDER_ONE
#undef TRAIL_RENDER_ZERO
// Build textured ribbon vertices from the stored trail points and the selected width progression.
void TrailRenderTexture(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position)
#define TRAIL_RENDER_ZERO 0.0f
#define TRAIL_RENDER_ONE 1.0f
#define TRAIL_RENDER_HALF 0.5f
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
        if ((amount = (f32)segment / (f32)denominator) < TRAIL_RENDER_ZERO)
            amount = TRAIL_RENDER_ZERO;
        if (amount > TRAIL_RENDER_ONE)
            amount = TRAIL_RENDER_ONE;
        amount = evaluate(amount);
        color = InterpolatePackedColors(style->startColor, style->endColor,
                                        inverse = TRAIL_RENDER_ONE - amount);
        textureU = TRAIL_RENDER_HALF + TRAIL_RENDER_HALF * inverse;
        next = (segment + trail->head) % capacity;
        previous = (segment + trail->head - 1) % capacity;
        {
            const NJS_POINT3 *previousPoint = &trail->points[previous];
            const NJS_POINT3 *nextPoint = &trail->points[next];
            side.vector.x = previousPoint->y - nextPoint->y;
            side.vector.y = -previousPoint->x + nextPoint->x;
            side.vector.z = TRAIL_RENDER_ZERO;
        }
        length = njScalor(&side.vector);
        if (length > TRAIL_RENDER_ONE) {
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
                output[0].v = TRAIL_RENDER_ZERO;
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
                output[1].v = TRAIL_RENDER_ONE;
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
            output[0].v = TRAIL_RENDER_ZERO;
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
            output[1].v = TRAIL_RENDER_ONE;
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
#undef TRAIL_RENDER_HALF
#undef TRAIL_RENDER_ONE
#undef TRAIL_RENDER_ZERO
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

#undef TrailRenderColor
#undef TrailRenderTexture
// Release the point array before freeing the trail.
void AL_TrailFree(void *unused, AL_TRAIL_BUFFER *instance)
#define TRAIL_FREE_POINTS ((RibbonWork *)instance)->points
{
    if (instance != NULL)
    {
        syFree(TRAIL_FREE_POINTS);
        syFree(instance);
    }
}
#undef TRAIL_FREE_POINTS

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

// Test the point against the depth limit after applying the current matrix.
s32 CapturePointPassesDepth(const NJS_POINT3 *point, f32 limit)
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


int IsPointWithinViewDepth(NJS_POINT3 *position, f32 forwardLimit, f32 backwardLimit)
{
    NJS_POINT3 transformed;
    njCalcPoint( NULL , position, &transformed);
    if (transformed.z > forwardLimit || -transformed.z > backwardLimit)
        return 0;
    return 1;
}


void CapturePressurePointDestroy(task *tp)
{
    taskwk *work = tp->twp;
    if (!(work->mode &  0x40 ))
        PressureSwitchUnregisterPoint(&work->pos);
    ReleaseMovableContact(tp);
    tp->awp =  NULL ;
}

// Follow the holder's yaw, update contact motion and move the collision child with the object.
void CarryableObjectExec(task *tp)
/** Turns a carried prop with the player and moves its collision child with it. */
{
    taskwk *work = tp->twp;
    s32 player;
    if ((work->mode & 4) && CheckRangeOut(tp))
        return;
    if ((work->flag & 0x8000) && ((player = GetPlayerHoldingTask(tp)) >= 0))
    {
        work->ang.y = (Angle)(0x4000u - (u32)playertwp[player]->ang.y);
        work->smode = (s8)player;
        if (tp->ocp && (!CheckFlag0x20(tp)))
            SetFlag0x20(tp);
    }
    UpdateMovableObjectPush(tp);
    if (tp->ctp)
    {
        const NJS_POINT3 position = work->pos;
        tp->ctp->twp->pos = position;
        if (work->flag & 0x8000)
            tp->ctp->twp->mode = 1;
        else
            tp->ctp->twp->mode = 0;
    }
}

// Draw the held or grounded object with its contact transform applied around the model center.
void CarryableObjectDisp(task *tp)
{
    taskwk *work = tp->twp;
    StageResourceTask *resources = (StageResourceTask *)tp;
    GJS_MODEL *model;
    njSetTexture(resources->work.captureTextures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    if (work->flag & 0x8000)
    {
        njRotateZ(NULL, playertwp[work->smode]->ang.z);
        njRotateX(NULL, playertwp[work->smode]->ang.x);
    }
    else
    {
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 0.1f, 0.0f);
        njScale(NULL, 3.0f, 1.0f, 3.0f);
        njCnkDrawModifierObject(&shadow_volume_root);
        njPopMatrixEx();
    }
    njRotateY(NULL, work->ang.y);
    model = resources->captureModel;
    njTranslate(NULL, model->center.x, model->center.y, model->center.z);
    njMultiMatrix(NULL, &resources->contact->matrix);
    model = resources->captureModel;
    njTranslate(NULL, -model->center.x, -model->center.y, -model->center.z);
    late_DrawModel(resources->captureModel);
    njPopMatrixEx();
}
// Register the child's collision only in mode zero while its parent is active.
void CarryableObjectCollisionExec(task *tp)
/** Registers a stage volume while active and drops it from collision when its parent is destroyed. */
{
    taskwk *work = tp->twp;
    if (tp->ptp && (tp->ptp->exec == DestroyTask))
        return;
    if (((s8)work->mode) == 0)
        CCL_Entry(tp);
}
// Configure the carryable object's contact response and its optional pressure-switch and child work.
void InitCapturePressurePoint(task *tp, NJS_TEXLIST *textures, GJS_MODEL *model, void *behavior, s32 flags)
{
    taskwk *work = tp->twp;
    CaptureMotionWork *movement = (CaptureMotionWork *)tp->mwp;
    StageResourceTask *resources = (StageResourceTask *)tp;
    ContactWork *contact;
    task *child;
    if ((flags & 4) && CheckRangeOut(tp))
        return;
    work->mode = (s8)flags;
    if (textures && model)
        tp->disp = CarryableObjectDisp;
    resources->captureModel = model;
    resources->work.captureTextures = textures;
    tp->exec = CarryableObjectExec;
    tp->dest = CapturePressurePointDestroy;
    movement->behavior = behavior;
    if (flags & 8)
        CCL_Init(tp, FinalRushStageCollisionDiagnosticsCollisionShapes_02, 2, 9);
    else
        CCL_Init(tp, FinalRushStageCollisionDiagnosticsCollisionShapes_01, 2, 9);
    InitializeMovableContact(tp);
    contact = (ContactWork *)tp->fwp;
    if (contact)
    {
        contact->bounce = (flags & 32) ? (0.6f) : (0.3f);
        ((ContactWork *)tp->fwp)->flags |= 16;
    }
    if (flags & 16)
        ((ContactWork *)tp->fwp)->flags |= 2;
    if (!(flags & 64))
        PressureSwitchRegisterPoint(&work->pos);
    child = CreateChildTask(2, CarryableObjectCollisionExec, tp);
    if (child)
    {
        child->twp->pos = work->pos;
        CCL_Init(child, &FinalRushStageCollisionDiagnosticsCollisionShapes_03, 1, 1);
        child->twp->id = 6;
    }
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

void CalcChunkModelBounds(NJS_CNK_MODEL *model)
{
    s32 stride;
    u32 header;
    const u32 *stream = (const u32 *)model->vlist;
    const NJS_POINT3 *point;
    s32 type;
    s32 count;
    f32 x;
    f32 y;
    f32 z;
    f32 minimumX;
    f32 minimumY;
    f32 minimumZ;
    f32 maximumX;
    f32 maximumY;
    f32 maximumZ;
    f32 radius;
    f32 distance;
    NJS_POINT3 center;

    header = *stream++;
    type = header & 0xFF;
    switch (type) {
    case STAGE_CNK_VERTEX_COLOR:
        stride = sizeof(StageChunkColorVertex) / sizeof(*stream);
        break;
    case STAGE_CNK_VERTEX_NORMAL_COLOR:
        stride = sizeof(StageChunkNormalColorVertex) / sizeof(*stream);
        break;
    default:
        stride = sizeof(StageChunkNormalVertex) / sizeof(*stream);
        break;
    }
    header = *stream++;
    count = header >> 16;
    point = (const NJS_POINT3 *)stream;
    x = point->x;
    minimumX = x;
    y = point->y;
    minimumY = y;
    z = point->z;
    minimumZ = z;
    maximumX = x;
    maximumY = y;
    maximumZ = z;
    while (count--) {
        point = (const NJS_POINT3 *)stream;
        if (minimumX > point->x) minimumX = point->x;
        if (minimumY > point->y) minimumY = point->y;
        if (minimumZ > point->z) minimumZ = point->z;
        if (maximumX < point->x) maximumX = point->x;
        if (maximumY < point->y) maximumY = point->y;
        if (maximumZ < point->z) maximumZ = point->z;
        stream += stride;
    }
    center.x = 0.5f * (minimumX + maximumX);
    center.y = 0.5f * (minimumY + maximumY);
    center.z = 0.5f * (minimumZ + maximumZ);

    stream = (const u32 *)model->vlist;
    ++stream;
    header = *stream++;
    count = header >> 16;
    radius = 0.0f;
    while (count--) {
        point = (const NJS_POINT3 *)stream;
        distance = njDistanceP2P(point, &center);
        if (maximumZ < 0.0f || radius < distance)
            radius = distance;
        stream += stride;
    }
    radius += 0.5f;
    model->center = center;
    model->r = radius;
}

void CalcGinjaModelBounds(GJS_MODEL *model)
{
    GJS_ARRAY *array = model->arrays;
    const NJS_POINT3 *point;
    s32 count;
    f32 x;
    f32 y;
    f32 z;
    f32 minimumX;
    f32 minimumY;
    f32 minimumZ;
    f32 maximumX;
    f32 maximumY;
    f32 maximumZ;
    f32 radius;
    f32 distance;
    NJS_POINT3 center;

    if (array->id != GJ_VA_POS || (u8)array->attrflags != 0x41)
        return;
    count = array->count;
    point = array->base_ptr;
    x = point->x;
    minimumX = x;
    y = point->y;
    minimumY = y;
    z = point->z;
    minimumZ = z;
    maximumX = x;
    maximumY = y;
    maximumZ = z;
    while (count--) {
        if (minimumX > point->x) minimumX = point->x;
        if (minimumY > point->y) minimumY = point->y;
        if (minimumZ > point->z) minimumZ = point->z;
        if (maximumX < point->x) maximumX = point->x;
        if (maximumY < point->y) maximumY = point->y;
        if (maximumZ < point->z) maximumZ = point->z;
        ++point;
    }
    center.x = 0.5f * (minimumX + maximumX);
    center.y = 0.5f * (minimumY + maximumY);
    center.z = 0.5f * (minimumZ + maximumZ);

    array = model->arrays;
    count = array->count;
    point = array->base_ptr;
    radius = 0.0f;
    while (count--) {
        distance = njDistanceP2P(point, &center);
        if (maximumZ < 0.0f || radius < distance)
            radius = distance;
        ++point;
    }
    radius += 0.5f;
    printf(FinalRushStageCollisionDiagnosticsCharacters, center.x, center.y, center.z, radius);
    model->center = center;
    model->r = radius;
}

void UpdateChunkLandRadii(const OBJ_LANDTABLE *table)
{
    s32 count = table->ssCount;
    OBJ_LANDENTRY *entry = table->pLandEntry;
    while (count--) {
        if (entry->slAttribute & LANDDRAW_DRAW) {
            NJS_CNK_OBJECT *object = entry->pObject;
            CalcChunkModelBounds(object->model);
        }
        ++entry;
    }
}

void UpdateGinjaLandRadii(const OBJ_LANDTABLE *table)
{
    s32 count = table->ssCount;
    OBJ_LANDENTRY *entry = table->pLandEntry;
    while (count--) {
        if (entry->slAttribute & LANDDRAW_DRAW) {
            GJS_OBJECT *object = entry->pObject;
            CalcGinjaModelBounds(object->model);
        }
        ++entry;
    }
}

void BeginStageObjectShadowCapture(void *stateValue, NJS_POINT3 *position, s32 angleXValue, s32 angleYValue, f32 extent, f32 offset)
{
    CaptureState *state = (CaptureState *)stateValue;
    Angle *angleX = (Angle *)(uintptr_t)angleXValue;
    Angle *angleY = (Angle *)(uintptr_t)angleYValue;
    BeginStageShadowCaptureView(state, extent, (1.0f), offset, position, (Angle *)angleX,
                                (Angle *)angleY);
}
// Set a square capture viewport and aim the camera from the rotated offset above the target.
void BeginStageShadowCaptureView(CaptureState *view, float width, float scale, float offset, const CapturePoint *position, Angle *pitch, Angle *yaw)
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

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

NJS_VECTOR FinalRushStageCollisionDiagnosticsVectors = {
ASSET_FinalRushStageCollisionDiagnosticsVectors
};

CCL_INFO FinalRushStageCollisionDiagnosticsCollisionShapes_01[2] = {
ASSET_FinalRushStageCollisionDiagnosticsCollisionShapes_01
};

CCL_INFO FinalRushStageCollisionDiagnosticsCollisionShapes_02[2] = {
ASSET_FinalRushStageCollisionDiagnosticsCollisionShapes_02
};

CCL_INFO FinalRushStageCollisionDiagnosticsCollisionShapes_03 = {
ASSET_FinalRushStageCollisionDiagnosticsCollisionShapes_03
};

char FinalRushStageCollisionDiagnosticsCharacters[22] __attribute__((aligned(4))) = "center %f %f %f r %f\n";

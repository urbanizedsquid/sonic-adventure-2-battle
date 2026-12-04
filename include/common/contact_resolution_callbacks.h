#ifndef SA2B_COMMON_CONTACT_RESOLUTION_CALLBACKS_H
#define SA2B_COMMON_CONTACT_RESOLUTION_CALLBACKS_H

#define DEFINE_CONTACT_RESOLVE_SIDES() \
void ContactResolveSides(NJS_POINT3 *position, NJS_POINT3 *velocity, Angles *angles, Probe *probe) \
{ \
    int selected; \
    NJS_POINT3 point; \
    NJS_PLANE plane; \
    struct { \
        float distance; \
        float best; \
    } metrics; \
    NJS_POINT3 bestpoint; \
    NJS_POINT3 bestnormal; \
    struct { \
        Query *query; \
        float radius; \
        float reflection_scale; \
    } calculation; \
    int side; \
    calculation.query = &probe->query; \
    calculation.radius = probe->radius; \
    selected = 0; \
    point = calculation.query->pos; \
    probe->flags &= ~128; \
    if (calculation.query->hit[XYZS_ASS_XL].findflag) { \
        NJS_POINT3 direction = {-1.0f, 0.0f, 0.0f}; \
        Contact *contact = &calculation.query->hit[XYZS_ASS_XL]; \
        if ((probe->flags & 8) ? fabsf(njInnerProduct(&direction, &contact->normal)) > 0.5f : njInnerProduct(&direction, &contact->normal) < -0.5f) { \
            NJS_POINT3 intersection; \
            plane.px = contact->onpos; \
            plane.py = point.y; \
            plane.pz = point.z; \
            plane.vx = contact->normal.x; \
            plane.vy = contact->normal.y; \
            plane.vz = contact->normal.z; \
            metrics.distance = CalcPointPlaneSignedDistance(&point, &plane, &intersection); \
            if (metrics.distance < 0.0f && fabsf(metrics.distance) < calculation.radius) { \
                selected = 1; \
                bestpoint = intersection; \
                metrics.best = fabsf(metrics.distance); \
                bestnormal = contact->normal; \
                side = 0; \
            } else { \
                float push = calculation.radius - metrics.distance; \
                if (push >= 0.0f) { \
                    NJS_POINT3 correction; \
                    correction.x = contact->normal.x; \
                    correction.y = 0.0f; \
                    correction.z = contact->normal.z; \
                    correction.x *= (push = 0.35f * push); \
                    correction.y *= push; \
                    correction.z *= push; \
                    njAddVector(position, &correction); \
                    probe->flags |= 128; \
                    if (njInnerProduct(velocity, &contact->normal) < 0.0f) { \
                        NJS_POINT3 cross; \
                        NJS_POINT3 reflection = contact->normal; \
                        float scale; \
                        if (0.0f == njUnitVector(&reflection)) { reflection.x = 1.0f; reflection.y = 0.0f; reflection.z = 0.0f; } \
                        scale = probe->wall_bounce * (-2.0f * njInnerProduct(velocity, &reflection)); \
                        reflection.x *= scale; \
                        reflection.y *= scale; \
                        reflection.z *= scale; \
                        njAddVector(velocity, &reflection); \
                        njOuterProduct(&reflection, velocity, &cross); \
                        if (cross.y > 0.0f) angles->y = (Angle)((u32)angles->y - (u32)probe->turn); \
                        else angles->y = (Angle)((u32)angles->y + (u32)probe->turn); \
                    } \
                } \
            } \
        } \
    } \
    if (calculation.query->hit[XYZS_ASS_XU].findflag) { \
        NJS_POINT3 direction = {1.0f, 0.0f, 0.0f}; \
        Contact *contact = &calculation.query->hit[XYZS_ASS_XU]; \
        if ((probe->flags & 8) ? fabsf(njInnerProduct(&direction, &contact->normal)) > 0.5f : njInnerProduct(&direction, &contact->normal) < -0.5f) { \
            NJS_POINT3 intersection; \
            plane.px = contact->onpos; \
            plane.py = point.y; \
            plane.pz = point.z; \
            plane.vx = contact->normal.x; \
            plane.vy = contact->normal.y; \
            plane.vz = contact->normal.z; \
            metrics.distance = CalcPointPlaneSignedDistance(&point, &plane, &intersection); \
            if (metrics.distance < 0.0f && fabsf(metrics.distance) < calculation.radius) { \
                if (!selected || !(metrics.best < fabsf(metrics.distance))) { \
                    selected = 1; \
                    bestpoint = intersection; \
                    metrics.best = fabsf(metrics.distance); \
                    bestnormal = contact->normal; \
                    side = 1; \
                } \
            } else if (!selected) { \
                float push = calculation.radius - metrics.distance; \
                if (push >= 0.0f) { \
                    NJS_POINT3 correction; \
                    correction.x = contact->normal.x; \
                    correction.y = 0.0f; \
                    correction.z = contact->normal.z; \
                    correction.x *= (push = 0.35f * push); \
                    correction.y *= push; \
                    correction.z *= push; \
                    njAddVector(position, &correction); \
                    probe->flags |= 128; \
                    if (njInnerProduct(velocity, &contact->normal) < 0.0f) { \
                        NJS_POINT3 cross; \
                        NJS_POINT3 reflection = contact->normal; \
                        float scale; \
                        if (0.0f == njUnitVector(&reflection)) { reflection.x = 1.0f; reflection.y = 0.0f; reflection.z = 0.0f; } \
                        scale = probe->wall_bounce * (-2.0f * njInnerProduct(velocity, &reflection)); \
                        reflection.x *= scale; \
                        reflection.y *= scale; \
                        reflection.z *= scale; \
                        njAddVector(velocity, &reflection); \
                        njOuterProduct(&reflection, velocity, &cross); \
                        if (cross.y > 0.0f) angles->y = (Angle)((u32)angles->y - (u32)probe->turn); \
                        else angles->y = (Angle)((u32)angles->y + (u32)probe->turn); \
                    } \
                } \
            } \
        } \
    } \
    if (calculation.query->hit[XYZS_ASS_ZL].findflag) { \
        NJS_POINT3 direction = {0.0f, 0.0f, -1.0f}; \
        Contact *contact = &calculation.query->hit[XYZS_ASS_ZL]; \
        if ((probe->flags & 8) ? fabsf(njInnerProduct(&direction, &contact->normal)) > 0.5f : njInnerProduct(&direction, &contact->normal) < -0.5f) { \
            NJS_POINT3 intersection; \
            plane.px = point.x; \
            plane.py = point.y; \
            plane.pz = contact->onpos; \
            plane.vx = contact->normal.x; \
            plane.vy = contact->normal.y; \
            plane.vz = contact->normal.z; \
            metrics.distance = CalcPointPlaneSignedDistance(&point, &plane, &intersection); \
            if (metrics.distance < 0.0f && fabsf(metrics.distance) < calculation.radius) { \
                if (!selected || !(metrics.best < fabsf(metrics.distance))) { \
                    selected = 1; \
                    bestpoint = intersection; \
                    metrics.best = fabsf(metrics.distance); \
                    bestnormal = contact->normal; \
                    side = 4; \
                } \
            } else if (!selected) { \
                float push = calculation.radius - metrics.distance; \
                if (push >= 0.0f) { \
                    NJS_POINT3 correction; \
                    correction.x = contact->normal.x; \
                    correction.y = 0.0f; \
                    correction.z = contact->normal.z; \
                    correction.x *= (push = 0.35f * push); \
                    correction.y *= push; \
                    correction.z *= push; \
                    njAddVector(position, &correction); \
                    probe->flags |= 128; \
                    if (njInnerProduct(velocity, &contact->normal) < 0.0f) { \
                        NJS_POINT3 cross; \
                        NJS_POINT3 reflection = contact->normal; \
                        float scale; \
                        if (0.0f == njUnitVector(&reflection)) { reflection.x = 1.0f; reflection.y = 0.0f; reflection.z = 0.0f; } \
                        scale = probe->wall_bounce * (-2.0f * njInnerProduct(velocity, &reflection)); \
                        reflection.x *= scale; \
                        reflection.y *= scale; \
                        reflection.z *= scale; \
                        njAddVector(velocity, &reflection); \
                        njOuterProduct(&reflection, velocity, &cross); \
                        if (cross.y > 0.0f) angles->y = (Angle)((u32)angles->y - (u32)probe->turn); \
                        else angles->y = (Angle)((u32)angles->y + (u32)probe->turn); \
                    } \
                } \
            } \
        } \
    } \
    if (calculation.query->hit[XYZS_ASS_ZU].findflag) { \
        NJS_POINT3 direction = {0.0f, 0.0f, 1.0f}; \
        Contact *contact = &calculation.query->hit[XYZS_ASS_ZU]; \
        if ((probe->flags & 8) ? fabsf(njInnerProduct(&direction, &contact->normal)) > 0.5f : njInnerProduct(&direction, &contact->normal) < -0.5f) { \
            NJS_POINT3 intersection; \
            plane.px = point.x; \
            plane.py = point.y; \
            plane.pz = contact->onpos; \
            plane.vx = contact->normal.x; \
            plane.vy = contact->normal.y; \
            plane.vz = contact->normal.z; \
            metrics.distance = CalcPointPlaneSignedDistance(&point, &plane, &intersection); \
            if (metrics.distance < 0.0f && fabsf(metrics.distance) < calculation.radius) { \
                if (!selected || !(metrics.best < fabsf(metrics.distance))) { \
                    selected = 1; \
                    bestpoint = intersection; \
                    metrics.best = fabsf(metrics.distance); \
                    bestnormal = contact->normal; \
                    side = 5; \
                } \
            } else if (!selected) { \
                float push = calculation.radius - metrics.distance; \
                if (push >= 0.0f) { \
                    NJS_POINT3 correction; \
                    correction.x = contact->normal.x; \
                    correction.y = 0.0f; \
                    correction.z = contact->normal.z; \
                    correction.x *= (push = 0.35f * push); \
                    correction.y *= push; \
                    correction.z *= push; \
                    njAddVector(position, &correction); \
                    probe->flags |= 128; \
                    if (njInnerProduct(velocity, &contact->normal) < 0.0f) { \
                        NJS_POINT3 cross; \
                        NJS_POINT3 reflection = contact->normal; \
                        float scale; \
                        if (0.0f == njUnitVector(&reflection)) { reflection.x = 1.0f; reflection.y = 0.0f; reflection.z = 0.0f; } \
                        scale = probe->wall_bounce * (-2.0f * njInnerProduct(velocity, &reflection)); \
                        reflection.x *= scale; \
                        reflection.y *= scale; \
                        reflection.z *= scale; \
                        njAddVector(velocity, &reflection); \
                        njOuterProduct(&reflection, velocity, &cross); \
                        if (cross.y > 0.0f) angles->y = (Angle)((u32)angles->y - (u32)probe->turn); \
                        else angles->y = (Angle)((u32)angles->y + (u32)probe->turn); \
                    } \
                } \
            } \
        } \
    } \
    if (selected) { \
        NJS_POINT3 reflection; \
        NJS_POINT3 cross; \
        *position = bestpoint; \
        probe->flags |= 128; \
        reflection = bestnormal; \
        if (0.0f == njUnitVector(&reflection)) { \
            switch (side) { \
            case 0: reflection.x = 1.0f; \
            reflection.z = 0.0f; \
            break; \
            case 1: reflection.x = -1.0f; \
            reflection.z = 0.0f; \
            break; \
            case 4: reflection.x = 0.0f; \
            reflection.z = 1.0f; \
            break; \
            case 5: reflection.x = 0.0f; \
            reflection.z = -1.0f; \
            break; \
            } \
            reflection.y = 0.0f; \
        } \
        calculation.reflection_scale = probe->wall_bounce * (-2.0f * njInnerProduct(velocity, &reflection)); \
        reflection.x *= calculation.reflection_scale; \
        reflection.y *= calculation.reflection_scale; \
        reflection.z *= calculation.reflection_scale; \
        njAddVector(velocity, &reflection); \
        njOuterProduct(&reflection, velocity, &cross); \
        if (cross.y > 0.0f) angles->y = (Angle)((u32)angles->y - (u32)probe->turn); \
        else angles->y = (Angle)((u32)angles->y + (u32)probe->turn); \
    } \
}

#define DEFINE_CONTACT_RESOLVE() \
void ContactResolve(NJS_POINT3 *position, NJS_VECTOR *direction, NJS_ANGLE3 *status, TransformState *state) { \
    QueryStageContactShadow(position, direction, status, state); \
    ContactResolveCeiling(position, direction, status, (CollisionProbe *)state); \
    ContactResolveFloor(position, direction, status, (CollisionProbe *)state); \
    ContactResolveSides(position, direction, status, (Probe *)state); \
    state->previous_position = *position; \
}

#define DEFINE_CONTACT_WORK_CREATE() \
TransformState *ContactWorkCreate(NJS_POINT3 *position, MOVE_WORK *move, NJS_ANGLE3 *angles) \
{ \
    TransformState *state = syCalloc(1, sizeof(TransformState)); \
    if (!state) return 0; \
    state->radius = (10.0f); \
    state->local_offset.y = (5.0f); \
    state->ceiling_offset = (15.0f); \
    state->floor_offset = (-5.0f); \
    state->snap_distance = (50.0f); \
    state->bounce = (0.699999988079071f); \
    state->friction = (0.699999988079071f); \
    state->drag = (0.10000000149011612f); \
    state->wall_bounce = (0.800000011920929f); \
    state->turn = 0x400; \
    state->previous_position = *position; \
    state->normal.x = (0.0f); \
    state->normal.y = (1.0f); \
    state->normal.z = (0.0f); \
    state->flags |= 0x500; \
    state->flags &= ~0x2000; \
    njUnitMatrix(&state->matrix); \
    njUnitMatrix(&state->rotation); \
    return state; \
}

#define DEFINE_INITIALIZE_MOVABLE_CONTACT() \
void InitializeMovableContact(task *tp) \
{ \
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp; \
    taskwk *work = tp->twp; \
    ObjectMovableInitialize(work, move, 10); \
    tp->fwp = (forcewk *)ContactWorkCreate(&work->pos, move, &work->ang); \
}


#define DEFINE_RELEASE_MOVABLE_CONTACT() \
void ReleaseMovableContact(task *tp) \
{ \
    struct { \
        task *owner; \
        forcewk *allocation; \
    } release; \
    release.owner = tp; \
    release.allocation = release.owner->fwp; \
    ContactWorkFree(release.allocation); \
    release.owner->fwp = NULL; \
}

#endif

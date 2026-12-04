#include "assets/main/player_position.inc"
/** Stage path triggers put eligible players on rails, scripted runs or directional currents. */
#include "include/MAIN/player_position.h"

static inline f32 PathSqrt(f32 value)
{
    // DEV: The SDK rounds the Newton estimate through a single-precision stack store.
    volatile f32 result;
    if (value > 0.0f) {
        f64 estimate = __frsqrte((f64)value);
        estimate = 0.5 * estimate * (3.0 - estimate * estimate * value);
        estimate = 0.5 * estimate * (3.0 - estimate * estimate * value);
        estimate = 0.5 * estimate * (3.0 - estimate * estimate * value);
        result = (f32)(value * estimate);
        return result;
    }
    return value;
}

static inline void expand_bounds(PathTriggerWork *work, float margin)
{
    work->maximum.x += margin;
    work->maximum.y += margin;
    work->maximum.z += margin;
    work->minimum.x -= margin;
    work->minimum.y -= margin;
    work->minimum.z -= margin;
}

static inline PathTriggerWork *initialize_work(task *tp)
{
    PathTriggerWork *work = (PathTriggerWork *)tp->awp;
    work->players = 0;
    work->cooldown[0] = work->cooldown[1] = 12;
    path_task_box(work);
    return work;
}

/** Attaches nearby players to the current and applies the path's direction until they leave it. */
void path_current_step(task *owner)
{
    s32 index;
    s8 players;
    PathTriggerWork *work = (PathTriggerWork *)owner->awp;
    PATH_TAG *path = work->path;
    taskwk *task_work;
    playerwk *player;
    f32 speed;
    f32 scale;
    switch (work->mode) {
    case 0:
        work->players = 0;
        work->cooldown[1] = 10;
        work->cooldown[0] = 10;
        path_task_box(work);
        work->maximum.x += 100.0f;
        work->maximum.y += 100.0f;
        work->maximum.z += 100.0f;
        work->minimum.x -= 100.0f;
        work->minimum.y -= 100.0f;
        work->minimum.z -= 100.0f;
        work->mode = 1;
        return;
    case 1: {
        NJS_VECTOR direction;
        PathSample sample;
        for (index = 0; index < 2; ++index) {
            task_work = playertwp[index];
            if (!task_work) continue;
            players = work->players;
            if (!(players & (1 << index))) {
                if (work->cooldown[index] < 10) {
                    ++work->cooldown[index];
                } else if (((s8)task_work->smode >= 0x26 || (s8)task_work->smode < 0x24) &&
                           sa2GameState.timeStopMask == 0 &&
                           (!(task_work->flag & 0x2000) || (task_exec)playerpwp[index]->path_tag->pathtask != path_current_step)) {
                    player = playerpwp[index];
                    if ((player->shadow._Attr_top & 0x2002) &&
                        (player->jumptimer >= 5 || task_work->mode != 6) &&
                        (player->basechar != 0 || ((s8)task_work->mode != 0x45 && (s8)task_work->mode != 0x46)) &&
                        path_task_near_path(work, index, NULL, 100.0f)) {
                        player_current_path(index, path);
                        work->players |= 1 << index;
                    }
                }
            } else if (!(task_work->flag & 0x2000) || (player = playerpwp[index], player->path_tag != path)) {
                work->cooldown[index] = 0;
                work->players &= ~(1 << index);
            } else if ((player->shadow._Attr_top & 0x2002) && GetPlayerPathUsersMask(path)) {
                path_find_nearest(path, &task_work->pos, &sample.position, &sample.distance);
                if (sample.distance <= 0.0f || sample.distance >= path->totallen || !path_get_sample(path, &sample)) {
                    work->cooldown[index] = 0;
                    work->players &= ~(1 << index);
                    task_work->flag &= ~0x2000;
                } else if (GetStageNum() == 0x41) {
                    direction = sample.position;
                    njSubVector(&direction, &task_work->pos);
                    if (njScalor(&direction) > 1.0f) njUnitVector(&direction);
                    else direction = sample.tangent;
                    speed = PathSqrt(0.5f * njScalor(&playerpwp[index]->spd) + 0.01f);
                    scale = 1.0f / speed;
                    if (scale > 4.0f) scale = 4.0f;
                    scale *= pathCurrentAttractionScale;
                    direction.x = scale * (direction.x + sample.tangent.x);
                    direction.y = scale * (direction.y + sample.tangent.y);
                    direction.z = scale * (direction.z + sample.tangent.z);
                    SetVelocityP(index, direction.x, direction.y, direction.z);
                } else if (GetStageNum() == 0x22) {
                    direction.x = sample.tangent.x * pathCurrentTangentScale;
                    direction.y = sample.tangent.y * pathCurrentTangentScale;
                    direction.z = sample.tangent.z * pathCurrentTangentScale;
                    SetPlayerAcceleration(index, direction.x, direction.y, direction.z);
                } else {
                    direction = sample.position;
                    njSubVector(&direction, &task_work->pos);
                    if (njScalor(&direction) > 1.0f) njUnitVector(&direction);
                    else direction = sample.tangent;
                    speed = PathSqrt(0.5f * njScalor(&playerpwp[index]->spd) + 0.01f);
                    scale = 1.0f / speed;
                    if (scale > 4.0f) scale = 4.0f;
                    scale *= pathCurrentAttractionScale;
                    direction.x = scale * (direction.x + sample.tangent.x);
                    direction.y = scale * (direction.y + sample.tangent.y);
                    direction.z = scale * (direction.z + sample.tangent.z);
                    njAddVector(&playerpwp[index]->eff, &direction);
                    {
                        s16 *noControlTimer = &playerpwp[index]->nocontimer;
                        if (*noControlTimer <= 1) *noControlTimer = 2;
                    }
                }
            }
        }
        return;
    }
    }
}
/** Claims approaching players for the scripted run and clears the claim when they stop using the path. */
void path_run_step(task *owner)
{
    u8 index;
    PathTriggerWork *work = (PathTriggerWork *)owner->awp;
    PATH_TAG *path = work->path;
    taskwk *playerTask;

    switch (work->mode) {
    case 0:
        work->players = 0;
        work->cooldown[1] = 60;
        work->cooldown[0] = 60;
        path_task_box(work);
        expand_bounds(work, 40.0f);
        work->mode = 1;
        return;
    case 1:
        for (index = 0; index < 2; ++index) {
            if ((playerTask = playertwp[index]) == NULL)
                continue;
            if (!(work->players & (1 << index))) {
                if (work->cooldown[index] < 60) {
                    ++work->cooldown[index];
                } else if (((s8)playerTask->smode >= 0x26 || (s8)playerTask->smode < 0x24) &&
                           (player_read_stick(playerTask, playerpwp[index], NULL, NULL) ||
                            playerpwp[index]->nocontimer != 0) &&
                           path_task_near_point(work, index, NULL, 40.0f)) {
                    player_run_path(index, path);
                    work->players |= 1 << index;
                }
            } else if (!(playerTask->flag & 0x2000)) {
                work->cooldown[index] = 0;
                work->players &= ~(1 << index);
            }
        }
        return;
    }
}
/** Registers the rail with inverted orientation and expands its search bounds for approaching riders. */
void path_rail_inverted_init(task *tp)
{
    PathTriggerWork *work = initialize_work(tp);
    expand_bounds(work, 50.0f);
    work->mode = 2;
    work->direction.x = 0.0f;
    work->direction.y = (-1.0f);
    work->direction.z = 0.0f;
    tp->exec = path_rail_step;
}
/** Registers a rail trigger and expands its search bounds around the sampled track. */
void path_rail_init(task *tp)
{
    PathTriggerWork *work = initialize_work(tp);
    expand_bounds(work, 50.0f);
    work->mode = 1;
    work->direction.x = 0.0f;
    work->direction.y = 1.0f;
    work->direction.z = 0.0f;
    tp->exec = path_rail_step;
}

/** Checks rail orientation against active gravity and offers the appropriate grind to nearby players. */
void path_rail_step(task *owner)
{
    s32 index;
    PathTriggerWork *work = (PathTriggerWork *)owner->awp;
    PATH_TAG *path = work->path;
    taskwk *twp;
    playerwk *player;
    f32 distance;
    f32 stageLimit;
    f32 defaultLimit;

    if (work->mode != 0) {
        if (njInnerProduct(&work->direction, &activeLandGravityVector) > 0.1f)
            work->mode = 2;
        else
            work->mode = 1;
    }
    switch (work->mode) {
    case 1: {
        NJS_POINT3 playerPosition;
        NJS_POINT3 nearest;
        f32 pathDistance;
        f32 noControlLimit = 6.5f;
        stageLimit = 8.0f;
        defaultLimit = 4.0f;
        for (index = 0; index < 2; ++index) {
            player = playerpwp[index];
            twp = playertwp[index];
            if (twp == NULL || (player->nocontimer <= 0 && player->spd.y > 0.0f))
                continue;
            if (!(work->players & (1 << index))) {
                if (work->cooldown[index] < 12) {
                    ++work->cooldown[index];
                    continue;
                }
                work->cooldown[index] = 12;
                if ((s8)playertwp[index]->smode < 0x26 &&
                    (s8)playertwp[index]->smode >= 0x24)
                    continue;
                playerPosition.x = twp->pos.x;
                if (playerPosition.x > work->maximum.x)
                    continue;
                playerPosition.y = twp->pos.y;
                if (playerPosition.y > work->maximum.y)
                    continue;
                playerPosition.z = twp->pos.z;
                if (playerPosition.z > work->maximum.z)
                    continue;
                if (playerPosition.x < work->minimum.x ||
                    playerPosition.y < work->minimum.y ||
                    playerPosition.z < work->minimum.z)
                    continue;
                distance = path_find_nearest(path, &twp->pos, &nearest, &pathDistance);
                if (playerpwp[index]->nocontimer != 0) {
                    if (noControlLimit < distance)
                        continue;
                } else if (GetStageNum() == 0x1E ||
                           GetStageNum() == 0x28 ||
                           GetStageNum() == 0x41 ||
                           (GetStageNum() == 6 &&
                            playerpwp[index]->shadow.y_bottom <= -1000000.0f)) {
                    if (stageLimit < distance)
                        continue;
                } else if (defaultLimit < distance) {
                    continue;
                }
                if (pathDistance >= path->totallen)
                    pathDistance = path->totallen - 0.01f;
                player_rail_path(index, path, pathDistance);
                work->players |= 1 << index;
            } else if (!(twp->flag & 0x2000)) {
                work->cooldown[index] = 0;
                work->players &= ~(1 << index);
            }
        }
        break;
    }
    case 2: {
        NJS_POINT3 playerPosition;
        NJS_POINT3 nearest;
        f32 pathDistance;
        NJS_VECTOR position;
        for (index = 0; index < 2; ++index) {
            twp = playertwp[index];
            if (twp == NULL)
                continue;
            if (!(work->players & (1 << index))) {
                if (work->cooldown[index] < 12) {
                    ++work->cooldown[index];
                    continue;
                }
                work->cooldown[index] = 12;
                if ((s8)playertwp[index]->smode < 0x26 &&
                    (s8)playertwp[index]->smode >= 0x24)
                    continue;
                playerPosition.x = twp->pos.x;
                if (playerPosition.x > work->maximum.x)
                    continue;
                playerPosition.y = twp->pos.y;
                if (playerPosition.y > work->maximum.y)
                    continue;
                playerPosition.z = twp->pos.z;
                if (playerPosition.z > work->maximum.z)
                    continue;
                if (playerPosition.x < work->minimum.x ||
                    playerPosition.y < work->minimum.y ||
                    playerPosition.z < work->minimum.z)
                    continue;
                position = twp->pos;
                position.x = -((9.0f * activeLandGravityVector.x) - position.x);
                position.y = -((9.0f * activeLandGravityVector.y) - position.y);
                position.z = -((9.0f * activeLandGravityVector.z) - position.z);
                if (!(4.0f < path_find_nearest(path, &position, &nearest, &pathDistance))) {
                    player_rail_path_beneath(index, path, pathDistance);
                    work->players |= 1 << index;
                }
            } else if (!(twp->flag & 0x2000)) {
                work->cooldown[index] = 0;
                work->players &= ~(1 << index);
            }
        }
        break;
    }
    }
}
/** Offers the path join when a player enters the trigger, then tracks whether they stay attached. */
void path_join_step(task *owner)
{
    u8 index;
    PathTriggerWork *work = (PathTriggerWork *)owner->awp;
    PATH_TAG *path = work->path;
    taskwk *playerTask;

    switch (work->mode) {
    case 0:
        work->players = 0;
        work->cooldown[1] = 60;
        work->cooldown[0] = 60;
        path_task_box(work);
        expand_bounds(work, 40.0f);
        work->mode = 1;
        return;
    case 1:
        for (index = 0; index < 2; ++index) {
            if ((playerTask = playertwp[index]) == NULL)
                continue;
            if (!(work->players & (1 << index))) {
                if (work->cooldown[index] < 60) {
                    ++work->cooldown[index];
                } else if ((player_read_stick(playerTask, playerpwp[index], NULL, NULL) ||
                            playerpwp[index]->nocontimer != 0) &&
                           path_task_near_point(work, index, NULL, 40.0f)) {
                    player_join_path(index, path);
                    work->players |= 1 << index;
                }
            } else if (!(playerTask->flag & 0x2000)) {
                work->cooldown[index] = 0;
                work->players &= ~(1 << index);
            }
        }
        return;
    }
}
/** Rejects players outside the bounds before measuring distance to the closest point along the path. */
s32 path_task_near_path(PathTriggerWork *work, s32 player, s32 *index, f32 radius)
{
    taskwk **playerTasks = playertwp;
    NJS_VECTOR position;
    f32 distance;
    PATH_TAG *path;
    taskwk *twp;

    twp = playerTasks[player];
    path = work->path;
    if (twp == NULL)
        return 0;
    if (twp->pos.x > work->maximum.x || twp->pos.y > work->maximum.y ||
        twp->pos.z > work->maximum.z || twp->pos.x < work->minimum.x ||
        twp->pos.y < work->minimum.y || twp->pos.z < work->minimum.z)
        return 0;
    if (path_find_nearest(path, &twp->pos, &position, &distance) > radius)
        return 0;
    if (index != NULL)
        path_segment_at(path, distance, index);
    return 1;
}
/** Tests whether the player is inside the trigger bounds and close enough to its endpoint. */
s32 path_task_near_point(PathTriggerWork *work, s32 player, s32 *index, f32 radius)
{
    taskwk *twp = playertwp[player];
    PATH_TAG *path = work->path;
    PATH_TABLE *point = path->tblhead;
    NJS_POINT3 delta;
    int i;
    if (!twp) return 0;
    if (twp->pos.x > work->maximum.x || twp->pos.y > work->maximum.y || twp->pos.z > work->maximum.z || twp->pos.x < work->minimum.x || twp->pos.y < work->minimum.y || twp->pos.z < work->minimum.z) return 0;
    for (i = 0; i < (short)path->points - 1; point++, i++) {
        /* The three contiguous PATH_TABLE position floats form one vector. */
        delta = *(const NJS_POINT3 *)&point->xpos;
        njSubVector(&delta, &twp->pos);
        if (njScalor(&delta) < radius) break;
    }
    if (i >= (short)path->points - 1) return 0;
    if (index) *index = i;
    return 1;
}

void path_task_box(PathTriggerWork *work)
{
    PATH_TAG *path = work->path;
    PATH_TABLE *point = path->tblhead;
    int i;
    work->minimum.x = work->maximum.x = point->xpos;
    work->minimum.y = work->maximum.y = point->ypos;
    work->minimum.z = work->maximum.z = point->zpos;
    for (i = 0; i < (short)path->points; point++, i++) {
        if (point->xpos > work->maximum.x) work->maximum.x = point->xpos;
        if (point->ypos > work->maximum.y) work->maximum.y = point->ypos;
        if (point->zpos > work->maximum.z) work->maximum.z = point->zpos;
        if (point->xpos < work->minimum.x) work->minimum.x = point->xpos;
        if (point->ypos < work->minimum.y) work->minimum.y = point->ypos;
        if (point->zpos < work->minimum.z) work->minimum.z = point->zpos;
    }
}

f32 pathCurrentAttractionScale =
ASSET_pathCurrentAttractionScale
;
f32 pathCurrentTangentScale =
ASSET_pathCurrentTangentScale
;

/* Squared draw-distance limit used by the path effect renderer. */
const f32 pulsingPathStripDrawDistanceSquared =
ASSET_pulsingPathStripDrawDistanceSquared
;

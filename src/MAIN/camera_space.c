/** Follows authored stage camera rails by matching the player's position to a path of region records. */
#include <MAIN/camera_algorithms_local.h>

enum { SPACE_CAMERA_SAVED_POSITION = 0x28 };

/* The mode shares the camera parameter's 256-byte workspace. */
typedef union SpaceCameraWork {
    struct {
        CameraFollowWork follow;
        CameraPathFollowState path;
    } state;
    s8 bytes[sizeof(((OBJ_CAMERAPARAM *)0)->work)];
} SpaceCameraWork;
size_assert(SpaceCameraWork, sizeof(((OBJ_CAMERAPARAM *)0)->work));

typedef union SpaceCameraParams {
    OBJ_CAMERAPARAM common;
    struct {
        s32 mode;
        s32 col;
        u32 timer;
        FN_CAMERA fn;
        OBJ_CAMERAENTRY *pEntry;
        SpaceCameraWork work;
    } space;
} SpaceCameraParams;
size_assert(SpaceCameraParams, sizeof(OBJ_CAMERAPARAM));
typedef char SpaceCameraParamWorkOffset [
    offsetof(SpaceCameraParams, space.work) == offsetof(OBJ_CAMERAPARAM, work) ? 1 : -1];

static inline s32 ReadSpaceCameraSecondIndex(const CameraPathFollowState *path)
{
    return path->second;
}

/** Finds a rail segment near the player, then interpolates the camera position and a look-ahead target. */
void CameraMode_SPACE(CameraSystemWork *camera_system, OBJ_CAMERAPARAM *argument)
{
    NJS_POINT3 player_position;
    NJS_POINT3 position;
    NJS_POINT3 node_position;
    NJS_VECTOR node_delta;
    NJS_VECTOR position_delta;
    camposwk previous;
    /* Up to 32 camera points followed by the route terminator. */
    s16 route[33];
    s32 contains;
    NJS_VECTOR segment;
    NJS_VECTOR forward_offset;
    NJS_VECTOR reverse_offset;
    CameraPathRecord *const *banks = &camera_region_banks.bank[1];
    SpaceCameraWork *work;
    OBJ_CAMERAENTRY *entry;
    CameraPathRecord *nodes = banks[CurrentCameraNumber];
    CameraPathRecord *nearest_node;
    s32 no_candidate;
    s32 last_neighbor;
    s32 neighbor_count;
    SpaceCameraParams *camera = (SpaceCameraParams *)argument;
    CameraSystemWork *system = camera_system;
    s32 link;
    s32 node_index;
    f32 best_distance;
    f32 candidate_minimum;
    f32 distance;
    s32 route_count;
    f32 route_frame;
    f32 route_fraction;
    f32 segment_length;

    work = &camera->space.work;
    entry = camera->space.pEntry;

    if (entry == NULL) {
        SetCameraTaskLevelMode(CurrentCameraNumber, GetActiveCameraTaskLevel(CurrentCameraNumber), CAMMD_KNUKLES);
        return;
    }
    currentCameraControlWork.tgtmode = CAMTGT_NORMAL;
    if ((s32)camera->space.timer == 0) {
        SetCameraAdjustMode(CurrentCameraNumber, GetActiveCameraTaskLevel(CurrentCameraNumber), CAMADJ_RELATIVE3);
        work->state.path.mode = 0;
        player_position = playertwp[CurrentCameraNumber]->pos;
        entry->campos = player_position;
    }
    cameraSpacePlayerMask |= 1 << CurrentCameraNumber;
    switch (work->state.path.mode) {
    case 0:
        work->state.path.mode = 1;
        /* fall through */
    case 1:
    acquire_path:
        nearest_node = FindNearestCameraRegionPosition(CurrentCameraNumber * 2 + 1, &playertwp[CurrentCameraNumber]->pos);
        if (nearest_node == NULL) {
            work->state.path.first = -1;
            if (camera->space.pEntry->ang != 0) {
                player_position = playertwp[CurrentCameraNumber]->pos;
                currentCameraControlWork.tgt = player_position;
                currentCameraControlWork.tgt.y += playerpwp[CurrentCameraNumber]->p.eyes_height;
                currentCameraControlWork.timer = 0;
            } else {
                CameraMode_KNUKLES(system, &camera->common);
            }
        } else {
            const CameraPathRecord *linkedNode;
            no_candidate = 1;
            work->state.path.first = nearestCameraPathRegionIndex;
            last_neighbor = -1;
            neighbor_count = 0;
            best_distance = 30000.0f;
            work->state.path.second = -1;
            linkedNode = nearest_node;
            if (linkedNode->links.active != 0) {
                candidate_minimum = 0.0f;
                for (link = 0; link < 6; ++link) {
                    node_index = linkedNode->links.previous[link];
                    if (node_index >= 0) {
                        last_neighbor = node_index;
                        ++neighbor_count;
                        /* Each candidate updates the projected point. */
                        distance = space_segment_distance(work->state.path.first, node_index,
                                                   &playertwp[CurrentCameraNumber]->pos, &position);
                        if (distance >= candidate_minimum && distance < best_distance) {
                            best_distance = distance;
                            work->state.path.second = node_index;
                            no_candidate = 0;
                        }
                    }
                }
            }
            if (no_candidate) {
                vector_subtract(&playertwp[CurrentCameraNumber]->pos,
                                &nodes[work->state.path.first].position,
                    &node_delta);
                if (neighbor_count >= 2 && njScalor(&node_delta) < 50.0f) {
                    work->state.path.second = last_neighbor;
                    node_position = nodes[work->state.path.first].position;
                    position = node_position;
                    work->state.path.mode = 2;
                    goto render_path;
                }
                work->state.path.first = -1;
                if (camera->space.pEntry->ang != 0) {
                    player_position = playertwp[CurrentCameraNumber]->pos;
                    currentCameraControlWork.tgt = player_position;
                    currentCameraControlWork.tgt.y += playerpwp[CurrentCameraNumber]->p.eyes_height;
                    currentCameraControlWork.timer = 0;
                } else {
                    CameraMode_KNUKLES(system, &camera->common);
                }
            } else if (FindNearestCameraRegionTarget(CurrentCameraNumber * 2 + 1,
                                                     &pCameraLocations[CurrentCameraNumber]->pos) == NULL) {
                if (camera->space.pEntry->ang != 0) {
                    player_position = playertwp[CurrentCameraNumber]->pos;
                    currentCameraControlWork.tgt = player_position;
                    currentCameraControlWork.tgt.y += playerpwp[CurrentCameraNumber]->p.eyes_height;
                    currentCameraControlWork.timer = 0;
                } else {
                    CameraMode_KNUKLES(system, &camera->common);
                }
            } else {
                vector_subtract((NJS_POINT3 *)&work->bytes[SPACE_CAMERA_SAVED_POSITION], &position, &position_delta);
                if (njScalor(&position_delta) < 50.0f)
                    work->state.path.mode = 2;
                else
                    work->state.path.mode = 2;
                goto render_path;
            case 2:
                if (!(space_segment_distance(work->state.path.first, work->state.path.second,
                                             &playertwp[CurrentCameraNumber]->pos, &position) > 0.0f))
                    goto retry_path;
            render_path:
                *(NJS_POINT3 *)&work->bytes[SPACE_CAMERA_SAVED_POSITION] = position;
                entry = camera->space.pEntry;
                if (work->state.path.second == nodes[work->state.path.first].links.next ||
                    work->state.path.first == nodes[work->state.path.second].links.next) {
                    if (work->state.path.first == nodes[work->state.path.second].links.next) {
                        route_count = BuildCameraRegionPath(work->state.path.second, route, &contains, CurrentCameraNumber * 2 + 1);
                        if (route_count > 0) {
                            vector_subtract(
                                &nodes[work->state.path.first].position,
                                            &nodes[work->state.path.second].position,
                                &segment);
                            segment_length = njScalor(&segment);
                            vector_subtract(&position,
                                &nodes[work->state.path.second].position,
                                            &segment);
                            route_fraction = njScalor(&segment) / segment_length;
                        } else {
                            s32 second_index;
                            CameraPathRecord *current_nodes;
                            NJS_VECTOR to_point;
                            NJS_VECTOR delta;
                            NJS_POINT3 end;
                            NJS_POINT3 start;
                            f32 length;

                            node_index = work->state.path.first;
                            second_index = ReadSpaceCameraSecondIndex(&work->state.path);
                            current_nodes = banks[CurrentCameraNumber];
                            start = banks[CurrentCameraNumber][node_index].position;
                            end = current_nodes[second_index].position;
                            vector_subtract(&end, &start, &delta);
                            vector_subtract(&position, &start, &to_point);
                            length = njScalor(&delta);
                            length = njScalor(&to_point) / length;
                            start = current_nodes[node_index].secondaryPosition;
                            end = current_nodes[second_index].secondaryPosition;
                            vector_subtract(&end, &start, &delta);
                            position.x = delta.x * length + start.x;
                            position.y = delta.y * length + start.y;
                            position.z = delta.z * length + start.z;
                            player_position = playertwp[CurrentCameraNumber]->pos;
                            entry->camvec = player_position;
                            entry->camvec.y += playerpwp[CurrentCameraNumber]->p.eyes_height;
                        }
                        /* A failed route can leave its fraction and indices unset. */
                        route_frame = (f32)contains + route_fraction;
                        CalcCameraRegionPathPosition(route, &position, CurrentCameraNumber * 2 + 1, route_frame);
                        if ((f32)contains + route_fraction < (f32)(route_count - 3)) {
                            CalcCameraRegionPathPosition(route, &entry->camvec, CurrentCameraNumber * 2 + 1,
                                                         1.0f + ((f32)contains + route_fraction));
                        } else {
                            player_position = playertwp[CurrentCameraNumber]->pos;
                            entry->camvec = player_position;
                            entry->camvec.y += playerpwp[CurrentCameraNumber]->p.eyes_height;
                        }
                        if (nodes[work->state.path.first].links.flag != 0) {
                            vector_subtract(&playertwp[CurrentCameraNumber]->pos,
                                (const NJS_POINT3 *)&work->bytes[SPACE_CAMERA_SAVED_POSITION], &forward_offset);
                            forward_offset.y *= 0.5f;
                            vector_add(&position, &forward_offset, &position);
                            vector_add(&entry->camvec, &forward_offset, &entry->camvec);
                        }
                    } else {
                        route_count = BuildCameraRegionPath(work->state.path.first, route, &contains, CurrentCameraNumber * 2 + 1);
                        if (route_count > 0) {
                            vector_subtract(
                                &nodes[work->state.path.second].position,
                                            &nodes[work->state.path.first].position,
                                &segment);
                            segment_length = njScalor(&segment);
                            vector_subtract(&position,
                                &nodes[work->state.path.first].position,
                                            &segment);
                            route_fraction = njScalor(&segment) / segment_length;
                        } else {
                            s32 second_index;
                            CameraPathRecord *current_nodes;
                            NJS_VECTOR to_point;
                            NJS_VECTOR delta;
                            NJS_POINT3 end;
                            NJS_POINT3 start;
                            f32 length;

                            node_index = work->state.path.first;
                            second_index = ReadSpaceCameraSecondIndex(&work->state.path);
                            current_nodes = banks[CurrentCameraNumber];
                            start = banks[CurrentCameraNumber][node_index].position;
                            end = current_nodes[second_index].position;
                            vector_subtract(&end, &start, &delta);
                            vector_subtract(&position, &start, &to_point);
                            length = njScalor(&delta);
                            length = njScalor(&to_point) / length;
                            start = current_nodes[node_index].secondaryPosition;
                            end = current_nodes[second_index].secondaryPosition;
                            vector_subtract(&end, &start, &delta);
                            position.x = delta.x * length + start.x;
                            position.y = delta.y * length + start.y;
                            position.z = delta.z * length + start.z;
                            player_position = playertwp[CurrentCameraNumber]->pos;
                            entry->camvec = player_position;
                            entry->camvec.y += playerpwp[CurrentCameraNumber]->p.eyes_height;
                        }
                        route_frame = (f32)contains + route_fraction;
                        CalcCameraRegionPathPosition(route, &position, CurrentCameraNumber * 2 + 1, route_frame);
                        if ((f32)contains + route_fraction < (f32)(route_count - 3)) {
                            CalcCameraRegionPathPosition(route, &entry->camvec, CurrentCameraNumber * 2 + 1,
                                                         1.0f + ((f32)contains + route_fraction));
                        } else {
                            player_position = playertwp[CurrentCameraNumber]->pos;
                            entry->camvec = player_position;
                            entry->camvec.y += playerpwp[CurrentCameraNumber]->p.eyes_height;
                        }
                        if (nodes[work->state.path.first].links.flag != 0) {
                            vector_subtract(&playertwp[CurrentCameraNumber]->pos,
                                (const NJS_POINT3 *)&work->bytes[SPACE_CAMERA_SAVED_POSITION], &reverse_offset);
                            reverse_offset.x *= 0.8f;
                            reverse_offset.y *= 0.5f;
                            reverse_offset.z *= 0.8f;
                            vector_add(&position, &reverse_offset, &position);
                            vector_add(&entry->camvec, &reverse_offset, &entry->camvec);
                        }
                    }
                } else {
                    s32 first_index = work->state.path.first;
                    CameraPathRecord *current_nodes = banks[CurrentCameraNumber];
                    NJS_VECTOR to_point;
                    NJS_VECTOR delta;
                    NJS_POINT3 end;
                    NJS_POINT3 start;
                    f32 length;

                    node_index = work->state.path.second;
                    start = current_nodes[first_index].position;
                    end = current_nodes[node_index].position;
                    vector_subtract(&end, &start, &delta);
                    vector_subtract(&position, &start, &to_point);
                    length = njScalor(&delta);
                    length = njScalor(&to_point) / length;
                    start = current_nodes[first_index].secondaryPosition;
                    end = current_nodes[node_index].secondaryPosition;
                    vector_subtract(&end, &start, &delta);
                    position.x = delta.x * length + start.x;
                    position.y = delta.y * length + start.y;
                    position.z = delta.z * length + start.z;
                    player_position = playertwp[CurrentCameraNumber]->pos;
                    entry->camvec = player_position;
                    entry->camvec.y += playerpwp[CurrentCameraNumber]->p.eyes_height;
                }
                previous.pos.x = pCameraLocations[CurrentCameraNumber]->pos.x;
                position.x = 0.3f * (position.x - previous.pos.x) + previous.pos.x;
                previous.pos.y = pCameraLocations[CurrentCameraNumber]->pos.y;
                position.y = 0.3f * (position.y - previous.pos.y) + previous.pos.y;
                previous.pos.z = pCameraLocations[CurrentCameraNumber]->pos.z;
                position.z = 0.3f * (position.z - previous.pos.z) + previous.pos.z;
                previous.tgt.x = pCameraLocations[CurrentCameraNumber]->tgt.x;
                entry->camvec.x = 0.3f * (entry->camvec.x - previous.tgt.x) + previous.tgt.x;
                previous.tgt.y = pCameraLocations[CurrentCameraNumber]->tgt.y;
                entry->camvec.y = 0.3f * (entry->camvec.y - previous.tgt.y) + previous.tgt.y;
                previous.tgt.z = pCameraLocations[CurrentCameraNumber]->tgt.z;
                entry->camvec.z = 0.3f * (entry->camvec.z - previous.tgt.z) + previous.tgt.z;
                entry->campos = position;
                entry->camang.z = 0;
                CameraMode_FIX(system, &camera->common);
                if (entry->ang != 0)
                    currentCameraControlWork.timer = 0;
                else
                    currentCameraControlWork.timer = 1;
            }
        }
        break;
    retry_path:
        work->state.path.mode = 1;
        goto acquire_path;
    case 3:
        break;
    }
    if (work->state.path.mode != 2) {
        f32 dx;
        f32 dz;
        NJS_VECTOR minimum_offset;
        f32 squared_x;
        f32 squared_z;
        dx = currentCameraControlWork.pos.x - playertwp[CurrentCameraNumber]->pos.x;
        minimum_offset.x = dx;
        dz = currentCameraControlWork.pos.z - playertwp[CurrentCameraNumber]->pos.z;
        minimum_offset.z = dz;
        squared_x = minimum_offset.x * minimum_offset.x;
        squared_z = minimum_offset.z * minimum_offset.z;
        if (squared_x + squared_z < 900.0f) {
            minimum_offset.y = 0.0f;
            if (0.0f == minimum_offset.x && 0.0f == minimum_offset.z)
                minimum_offset.x += 0.01f;
            njUnitVector(&minimum_offset);
            currentCameraControlWork.pos.x = 30.0f * minimum_offset.x + playertwp[CurrentCameraNumber]->pos.x;
            currentCameraControlWork.pos.z = 30.0f * minimum_offset.z + playertwp[CurrentCameraNumber]->pos.z;
        }
    }
    if (entry->ang_spd != 0)
        currentCameraControlWork.colflag = 0;
    else
        currentCameraControlWork.colflag = 1;
}

/** Returns distance and optional projection within the rail segment's bounds, or -1 outside its influence. */
f32 space_segment_distance(s32 first_index, s32 second_index,
               const NJS_POINT3 *point, NJS_POINT3 *closest)
{
    NJS_POINT3 projection;
    NJS_LINE line;
    NJS_VECTOR midpoint_offset;
    NJS_VECTOR half_segment;
    f32 midpointX;
    f32 midpointY;
    f32 midpointZ;
    CameraPathRecord *nodes = camera_region_banks.bank[CurrentCameraNumber + 1];
    const CameraRegion *second = &nodes[second_index];
    const CameraRegion *first = &nodes[first_index];
    f32 distance;
    f32 offset_squared;

    line.px = first->position.x;
    line.py = first->position.y;
    line.pz = first->position.z;
    line.vx = camera_region_banks.bank[CurrentCameraNumber + 1][second_index].position.x - first->position.x;
    line.vy = camera_region_banks.bank[CurrentCameraNumber + 1][second_index].position.y - first->position.y;
    line.vz = camera_region_banks.bank[CurrentCameraNumber + 1][second_index].position.z - first->position.z;
    distance = njDistanceP2L(point, &line, &projection);
    half_segment.x = 0.5f * line.vx;
    half_segment.y = 0.5f * line.vy;
    half_segment.z = 0.5f * line.vz;
    midpointX = first->position.x + half_segment.x;
    midpoint_offset.x = projection.x - midpointX;
    midpointY = first->position.y + half_segment.y;
    midpoint_offset.y = projection.y - midpointY;
    midpointZ = first->position.z + half_segment.z;
    midpoint_offset.z = projection.z - midpointZ;
    offset_squared = njScalor2(&midpoint_offset);

    if (njScalor2(&half_segment) >= offset_squared) {
        if (first->radius >= 50.0f && second->radius >= 50.0f) {
            if (line.vx != 0.0f) {
                if (distance > ((projection.x - first->position.x) / line.vx) *
                                       (second->radius - first->radius) + first->radius)
                    return -1.0f;
                goto accept;
            }
            if (line.vy != 0.0f) {
                if (distance > ((projection.y - first->position.y) / line.vy) *
                                       (second->radius - first->radius) + first->radius)
                    return -1.0f;
                goto accept;
            }
            if (line.vz != 0.0f) {
                if (distance > ((projection.z - first->position.z) / line.vz) *
                                       (second->radius - first->radius) + first->radius)
                    return -1.0f;
                goto accept;
            }
            return -1.0f;
        }
        if (line.vx != 0.0f) {
            if (distance > 50.0f) return -1.0f;
            goto accept;
        }
        if (line.vy != 0.0f) {
            if (distance > 50.0f) return -1.0f;
            goto accept;
        }
        if (line.vz != 0.0f) {
            if (distance > 50.0f) return -1.0f;
            goto accept;
        }
        return -1.0f;
    accept:
        if (closest != NULL) *closest = projection;
        return distance;
    }
    return -1.0f;
}

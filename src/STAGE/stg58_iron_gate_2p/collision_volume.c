#include "assets/stg59D/collision_volume.inc"



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO collisionSphereInfo = {
ASSET_collisionSphereInfo
};
CCL_INFO collisionCylinderInfo = {
ASSET_collisionCylinderInfo
};
CCL_INFO collisionRectangleInfo = {
ASSET_collisionRectangleInfo
};
CCL_INFO collisionWallInfo = {
ASSET_collisionWallInfo
};
CCL_INFO collisionWallCircleInfo = {
ASSET_collisionWallCircleInfo
};

#include <common/collision_volume.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>

/* Exact public signatures from the current set-manager provider. */
#include <MAIN/set_range_api.h>


size_assert(task, 80);
size_assert(taskwk, 48);
size_assert(CCL_INFO, 48);
static_assert(OFFSET_OF(task, twp) == 0x34);
static_assert(OFFSET_OF(taskwk, mode) == 0);
static_assert(OFFSET_OF(taskwk, scl) == 0x20);
static_assert(OFFSET_OF(taskwk, cwp) == 0x2C);
static_assert(OFFSET_OF(colliwk, info) == 0xC);
static_assert(OFFSET_OF(CCL_INFO, a) == 0x14);
static_assert(OFFSET_OF(CCL_INFO, b) == 0x18);
static_assert(OFFSET_OF(CCL_INFO, c) == 0x1C);
extern void CCL_CalcRangeFromWork(colliwk *);
extern CCL_INFO collisionSphereInfo;
extern CCL_INFO collisionCylinderInfo;
extern CCL_INFO collisionRectangleInfo;
extern CCL_INFO collisionWallInfo;
extern CCL_INFO collisionWallCircleInfo;
// Add the placement scale to the collision dimensions and recalculate the range.
void UpdateObjectCollisionSize(taskwk *work)
{
    CCL_INFO *info = work->cwp->info;
    info->a = 10.0f + work->scl.x;
    info->b = 10.0f + work->scl.y;
    info->c = 10.0f + work->scl.z;
    CCL_CalcRangeFromWork(work->cwp);
}
// Size the sphere on its first update, then register it while in range.
void ObjectCollisionSphere(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        switch (work->mode) {
        case 0:
            CCL_Init(tp, COLLISION_VOLUME_SHAPE(collisionSphereInfo), 1, CID_OBJECT);
            UpdateObjectCollisionSize(work);
            work->mode = 1;
            break;
        case 1:
            CCL_Entry(tp);
            break;
        default:
            work->mode = 0;
            break;
        }
    }
}

// Size the cylinder on its first update, then register it while in range.
void ObjectCollisionCylinder(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        switch (work->mode) {
        case 0:
            CCL_Init(tp, COLLISION_VOLUME_SHAPE(collisionCylinderInfo), 1, CID_OBJECT);
            UpdateObjectCollisionSize(work);
            work->mode = 1;
            break;
        case 1:
            CCL_Entry(tp);
            break;
        default:
            work->mode = 0;
            break;
        }
    }
}

// Size the rectangular volume on its first update, then register it while in range.
void ObjectCollisionRectangle(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        switch (work->mode) {
        case 0:
            CCL_Init(tp, COLLISION_VOLUME_SHAPE(collisionRectangleInfo), 1, CID_OBJECT);
            UpdateObjectCollisionSize(work);
            work->mode = 1;
            break;
        case 1:
            CCL_Entry(tp);
            break;
        default:
            work->mode = 0;
            break;
        }
    }
}

// Size the wall on its first update, then register it while in range.
void ObjectCollisionWall(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        switch (work->mode) {
        case 0:
            CCL_Init(tp, COLLISION_VOLUME_SHAPE(collisionWallInfo), 1, CID_WALL);
            UpdateObjectCollisionSize(work);
            work->mode = 1;
            break;
        case 1:
            CCL_Entry(tp);
            break;
        default:
            work->mode = 0;
            break;
        }
    }
}

// Size the circular wall and register its collision while it is in range.
void ObjectCollisionWallCircle(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOutWithR(tp, 9000000.0f) == 0) {
        switch (work->mode) {
        case 0:
            CCL_Init(tp, COLLISION_VOLUME_SHAPE(collisionWallCircleInfo), 1, CID_WALL);
            UpdateObjectCollisionSize(work);
            work->mode = 1;
            break;
        case 1:
            CCL_Entry(tp);
            break;
        default:
            work->mode = 0;
            break;
        }
    }
}

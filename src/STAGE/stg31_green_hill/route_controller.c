/** Green Hill guided route triggers and movement along their paths. */
#include "assets/stg31D/route_controller.inc"

#include <OBJECT/stg31_path_api.h>
#include <samt/ninja/njmatrix.h>

#define SUBV(dst, a, b) do {                                          \
    f32 *destination = &(dst)->x;                                    \
    const f32 *left = &(a)->x, *right = &(b)->x;                       \
    *destination++ = *left++ - *right++;                             \
    *destination++ = *left++ - *right++;                             \
    *destination = *left - *right;                                   \
} while (0)

#define MULV(vector, factor) do {                                     \
    f32 *component = &(vector)->x;                                   \
    *component++ *= factor;                                          \
    *component++ *= factor;                                          \
    *component *= factor;                                            \
} while (0)

#define ADDV(dst, a, b) do {                                          \
    f32 *destination = &(dst)->x;                                    \
    const f32 *left = &(a)->x, *right = &(b)->x;                       \
    *destination++ = *left++ + *right++;                             \
    *destination++ = *left++ + *right++;                             \
    *destination = *left + *right;                                   \
} while (0)

int GetRouteSegmentDirection(const NJS_POINT3 *points, int count, int index, NJS_POINT3 *out)
{
    NJS_POINT3 upper;
    NJS_POINT3 lower;
    f32 length;
    f32 factor;

    if (index >= count) {
        SUBV(&upper, &points[count - 1], &points[count - 3]);
        length = njScalor(&upper);
        factor = 100.0f * (index - count + 1) / length;
        MULV(&upper, factor);
        ADDV(out, &upper, &points[count - 1]);
        return 1;
    } else if (index < 0) {
        SUBV(&lower, &points[0], &points[2]);
        length = njScalor(&lower);
        factor = 100.0f * (-index) / length;
        MULV(&lower, factor);
        ADDV(out, &lower, &points[0]);
        return 1;
    }

    *out = points[index];
    return 0;
}

#undef SUBV
#undef MULV
#undef ADDV

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <stddef.h>
#include <types.h>
#include <samt/sonic/player.h>
#include <OBJECT/stg31_path_api.h>

typedef union PathVector {
    NJS_POINT3 vector;
    f32 components[3];
} PathVector;
/* This task uses the generic work-pointer slots for its path cursor and speed. */
typedef struct PathTask {
    task *next;
    task *previous;
    task *parent;
    task *child;
    task_exec exec;
    task_exec disp;
    task_exec dest;
    task_exec disp_dely;
    task_exec disp_sort;
    task_exec disp_late;
    task_exec disp_last;
    task_exec disp_shad;
    OBJ_CONDITION *ocp;
    taskwk *twp;
    s32 index;
    float speed;
    float blend;
    char *name;
    unsigned int id;
    PointPath *path;
} PathTask;
size_assert(PathTask, 80);
static_assert(offsetof(PathTask, index) == 0x38);
static_assert(offsetof(PathTask, speed) == 0x3C);
static_assert(offsetof(PathTask, blend) == 0x40);
static_assert(offsetof(PathTask, path) == 0x4C);
static_assert(offsetof(PointPath, points) == 8);
size_assert(PathVector, 12);
extern f32 njDistanceP2P(const NJS_POINT3 *, const NJS_POINT3 *);
s32 AdvanceRouteControllerPath(const PointPath *route, s32 *index, f32 *fraction, f32 distance, NJS_POINT3 *out)
{
    NJS_POINT3 a;
    NJS_POINT3 b;
    NJS_POINT3 weightedA;
    s32 count;
    s32 extended = 0;
    const NJS_POINT3 *points;
    if (route->closed == 0) {
        count = route->pointCount;
        points = route->points;
        if (distance > 0.0f) {
            s32 i = *index;
            s32 j = i + 1;
            f32 current = *fraction;
            for (;;) {
                f32 length;
                f32 remaining;
                if (GetRouteSegmentDirection(points, count, i, &a)) extended = 1;
                if (GetRouteSegmentDirection(points, count, j, &b)) extended = 1;
                length = njDistanceP2P(&a, &b);
                remaining = length - length * current;
                if (remaining < 0.0f) remaining = 0.0f;
                if (distance > remaining) {
                    distance -= remaining;
                }
                else {
                    f32 leftWeight;
                    f32 rightWeight;
                    remaining -= distance;
                    leftWeight = remaining / length;
                    rightWeight = 1.0f - leftWeight;
                    if (rightWeight < 0.0f) {
                        rightWeight = 0.0f;
                        leftWeight = 1.0f;
                    }
                    *index = i;
                    *fraction = rightWeight;
                    weightedA.x = a.x * leftWeight;
                    out->x = weightedA.x + b.x * rightWeight;
                    weightedA.y = a.y * leftWeight;
                    out->y = weightedA.y + b.y * rightWeight;
                    weightedA.z = a.z * leftWeight;
                    out->z = weightedA.z + b.z * rightWeight;
                    return extended;
                }
                current = 0.0f;
                ++i;
                ++j;
            }
        }
        else {
            s32 i = *index;
            s32 j = i + 1;
            f32 current = *fraction;
            for (;;) {
                f32 length;
                f32 remaining;
                if (GetRouteSegmentDirection(points, count, i, &a)) extended = 1;
                if (GetRouteSegmentDirection(points, count, j, &b)) extended = 1;
                length = njDistanceP2P(&a, &b);
                remaining = length * current;
                if (length - remaining < 0.0f) remaining = length;
                if (-distance > remaining) {
                    distance += remaining;
                }
                else {
                    f32 leftWeight;
                    f32 rightWeight;
                    remaining += distance;
                    rightWeight = remaining / length;
                    leftWeight = 1.0f - rightWeight;
                    if (leftWeight < 0.0f) {
                        rightWeight = 1.0f;
                        leftWeight = 0.0f;
                    }
                    *index = i;
                    *fraction = rightWeight;
                    weightedA.x = a.x * leftWeight;
                    out->x = weightedA.x + b.x * rightWeight;
                    weightedA.y = a.y * leftWeight;
                    out->y = weightedA.y + b.y * rightWeight;
                    weightedA.z = a.z * leftWeight;
                    out->z = weightedA.z + b.z * rightWeight;
                    return extended;
                }
                current = 1.0f;
                --i;
                --j;
            }
        }
    }
    return 0;
}

extern void RouteControllerInit(task *);
extern void RouteControllerExec(task *);
extern void RouteControllerDisp(task *);
extern void RouteControllerDestroy(task *);
task *CreateRouteControllerChild(PointPath *state, task *parent)
/** Gives a placed actor a child task that follows its stored route state. */
{
    task *child = CreateChildTask(2, RouteControllerInit, parent);
    if (child)
        child->work.ptr = state;
    else
        child = 0;
    return child;
}

void RouteControllerInit(task *tp)
{
    tp->disp = RouteControllerDisp;
    tp->exec = RouteControllerExec;
    tp->dest = RouteControllerDestroy;
    tp->mwp = 0;
    /* These original pointer slots carry scalar scratch values until cleanup. */
    tp->awp_value = 0.0f;
    tp->fwp_float = 0.0f;
}

void RouteControllerDestroy(task *tp)
{
    tp-> mwp  =  0 ;
    tp-> fwp  =  0 ;
    tp-> awp  =  0 ;
}



float GreenHillRouteControllerFloatValue =
ASSET_GreenHillRouteControllerFloatValue
;
extern void SetPlayerPositionWithHistory(s32, float, float, float);

extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *, float);

#define PATH_SUBTRACT(D,A,B) do { \
    float* d=(D).components; const float* a=(A); const float* b=(B); \
    *d++=*a++-*b++; *d++=*a++-*b++; *d=*a-*b; \
} while (0)
#define PATH_SCALE(V,S) do { \
    float* v=(V).components; *v++*=(S); *v++*=(S); *v*=(S); \
} while (0)

/** Takes control at a route entry and carries the rider along the path until control can return. */
void RouteControllerExec(task *base)
{
    PathTask *tp = (PathTask *)base;
    taskwk *twp = tp->twp;
    PointPath initialPath;
    NJS_POINT3 endPoint;
    PathVector startDirection;
    PathVector endDirection;
    NJS_POINT3 forwardPosition;
    PathVector forwardVelocity;
    NJS_POINT3 backwardPosition;
    PathVector backwardVelocity;
    int endIndex;
    /* Cache only the descriptor fields used to construct endpoint tangents.
     * Movement calls below deliberately reload the task's live path pointer. */
    initialPath.points = tp->path->points;
    initialPath.pointCount = tp->path->pointCount;
    PATH_SUBTRACT(startDirection, &initialPath.points[0].x, &initialPath.points[1].x);
    endPoint = initialPath.points[initialPath.pointCount - 1];
    PATH_SUBTRACT(endDirection, &initialPath.points[initialPath.pointCount - 1].x, &initialPath.points[endIndex = initialPath.pointCount - 2].x);
    njUnitVector(&startDirection.vector);
    njUnitVector(&endDirection.vector);
    switch (twp->mode) {
    case 1: {
        int result = AdvanceRouteControllerPath(tp->path, &tp->index, &tp->blend, tp->speed, &forwardPosition);
        tp->speed += 0.2f;
        if (tp->speed > GreenHillRouteControllerFloatValue) tp->speed = GreenHillRouteControllerFloatValue;
        if (!result) SetPlayerPositionWithHistory(twp->btimer, forwardPosition.x, forwardPosition.y, forwardPosition.z);
        else {
            twp->mode = 0;
            twp->wtimer = 50;
            SetInputP(twp->btimer, 15, 0);
            forwardVelocity = endDirection;
            PATH_SCALE(forwardVelocity, 3.0f);
            SetVelocityP(twp->btimer, forwardVelocity.vector.x, forwardVelocity.vector.y, forwardVelocity.vector.z);
        }
        break;
    }
    case 2: {
        int result = AdvanceRouteControllerPath(tp->path, &tp->index, &tp->blend, -tp->speed, &backwardPosition);
        tp->speed += 0.2f;
        if (tp->speed > GreenHillRouteControllerFloatValue) tp->speed = GreenHillRouteControllerFloatValue;
        if (!result) SetPlayerPositionWithHistory(twp->btimer, backwardPosition.x, backwardPosition.y, backwardPosition.z);
        else {
            SetInputP(twp->btimer, 15, 0);
            backwardVelocity = startDirection;
            PATH_SCALE(backwardVelocity, 3.0f);
            SetVelocityP(twp->btimer, backwardVelocity.vector.x, backwardVelocity.vector.y, backwardVelocity.vector.z);
            twp->mode = 0;
            twp->wtimer = 100;
        }
        break;
    }
    case 0: {
        int result = EitherPlayerWithinSphere(&endPoint, 15.0f);
        if (result >= 1) {
            if (twp->wtimer) twp->wtimer = 50;
            else {
                twp->btimer = result - 1;
                twp->mode = 2;
                tp->index = endIndex;
                tp->blend = 1.0f;
                SetInputP(twp->btimer, 10, 11);
                tp->speed = 0.0f;
            }
        }
        if (twp->wtimer) --twp->wtimer;
        break;
    }
    }
}



void RouteControllerDisp(task *tp)
{
}

#include "sa2b_types.h"
#include "samt/sonic/file_ctl.h"
extern SUBPRG_HEADER green_hill_stage_basic_model_cluster_subprg_header;


extern void OSReport(const char *, ...);

void _prolog(void);
void report_module(void);
void _prolog(void) { SetActiveSubprogram(&green_hill_stage_basic_model_cluster_subprg_header); }

void _epilog(void)
{
}

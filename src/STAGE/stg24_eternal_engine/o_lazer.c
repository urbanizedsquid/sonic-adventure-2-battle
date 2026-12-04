/** Laser barriers with animated strips and a contact sensor for each player. */
#include <common/stage_collision_registration.h>
#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/c_colli/ccl_info.h"

/* Animated stacked barrier: player-following collision probes and clipped segments.
 * Field names describe observed accesses and are inferred. */
typedef NJS_VECTOR Vector;
typedef struct Angles {
    int x;
    int y;
    int z;
} Angles;
typedef struct Object {
    unsigned flags;
    void *model;
    Vector position;
    Angles angle;
    Vector scale;
    void *child;
    void *sibling;
    unsigned extra34;
} Object;
typedef struct CollisionEntry {
    unsigned char gap00[20];
    float radius;
    float height;
    float depth;
    unsigned char gap20[8];
    int yaw;
    int roll;
} CollisionEntry;
typedef struct Collision {
    unsigned char gap00[4];
    unsigned short flags;
    unsigned char gap06[6];
    CollisionEntry *entry;
} Collision;
typedef struct Work {
    signed char state;
    signed char variant;
    unsigned char byte2;
    unsigned char count;
    short flags;
    unsigned short timer;
    Angles angle;
    Vector position;
    Vector scale;
    Collision *collision;
} Work;
typedef struct Task Task;
struct Task {
    Task *next;
    Task *prev;
    Task *parent;
    Task *child;
    void (*main)(Task *);
    void (*display)(Task *);
    void (*destroy)(Task *);
    unsigned char gap1C[24];
    Work *work;
    Object *object;
};
typedef struct Game {
    unsigned char gap00[55];
    signed char alternateMode;
    unsigned char gap38[68];
    int frame;
} Game;
extern Game sa2GameState;
extern Work *playertwp[];
extern CCL_INFO eternal_engine_scene_ginja_and_miu_resources_collision_shapes_2;
extern CCL_INFO eternal_engine_scene_ginja_and_miu_resources_collision_shapes_1;
#define LazerRootCollision (&eternal_engine_scene_ginja_and_miu_resources_collision_shapes_2)
#define LazerSensorCollision (&eternal_engine_scene_ginja_and_miu_resources_collision_shapes_1)

extern NJS_TEXLIST eternal_engine_scene_ginja_and_miu_resources_texture_list;
extern GJS_OBJECT eternal_engine_scene_ginja_and_miu_resources_geometry_object_3;
extern GJS_OBJECT eternal_engine_scene_ginja_and_miu_resources_geometry_object_1;
extern GJS_OBJECT eternal_engine_scene_ginja_and_miu_resources_geometry_object_2;
extern void *syCalloc(int, int);
extern void syFree(void *);
extern int CheckRangeOut(Task *);
extern Task *CreateChildTask(int, void (*)(Task *), Task *), *CCL_IsHitPlayer(Task *);
extern void CCL_Init(Task *, void *, int, int);
extern void CCL_CalcRange(Task *);
extern void CCL_Entry(Task *);
extern void FreeTaskC(Task *);
extern void LandRemoveMobileEntry(Task *, void *);
extern void RegisterStageCollision(Task *);
extern void SE_CallTimed(int, Task *, int, int, int);
extern void late_DrawModel(GJS_MODEL *model);
#include <MAIN/scene_draw_api.h>


void ObjectLazerDest(Task *);
void ObjectLazerExec(Task *);
void ObjectLazerDisp(Task *);

    void RegisterStageCollision(Task *tp)
    {
        CCL_Entry(tp);
    }

void ObjectLazer(Task *task)
{
    Work *work = task->work;
    if (!CheckRangeOut(task)) {
        task->object = syCalloc(1, 56);
        if (task->object) {
            int count;
            task->display = ObjectLazerDisp;
            task->main = ObjectLazerExec;
            task->destroy = ObjectLazerDest;
            if ((count = (int)work->scale.z) < 1)
                count = 1;
            if (work->angle.x & 1) {
                CCL_Init(task, LazerRootCollision, 1, 4);
                if (!work->collision)
                    return;
                work->collision->entry->radius = 0.5f * (50.0f + work->scale.x);
                work->collision->entry->height = 0.5f * ((float)count * (10.0f + work->scale.y));
                work->collision->entry->depth = 2.5f;
                work->collision->entry->yaw = work->angle.y;
                work->collision->entry->roll = work->angle.z;
                CCL_CalcRange(task);
            } else {
                int i;
                for (i = 0; i < 2; i++) {
                    if (playertwp[i]) {
                        Task *child = CreateChildTask(2, RegisterStageCollision, task);
                        if (child) {
                            CCL_Init(child, LazerSensorCollision, 1, 2);
                            child->work->count = (unsigned char)i;
                            child->work->position = work->position;
                            child->work->collision->flags &= ~0x40;
                        }
                    }
                }
            }
        }
    }
}

void ObjectLazerDest(Task *task)
{
    if (task->object->model)
        LandRemoveMobileEntry(task, task->object);
    syFree(task->object);
    task->object = 0;
}

/** Positions each sensor on the point of the barrier nearest its player and plays the contact warning. */
void ObjectLazerExec(Task *task)
{
    Work *work = task->work;
    if (!CheckRangeOut(task)) {
        if (sa2GameState.alternateMode) {
            if (task->child)
                FreeTaskC(task);
        } else {
            if (task->child) {
                int count;
                float right;
                float upper;
                float lower;
                float left;
                Vector
                    point; /* Original SP0C..1B unaddressed, with no passed pointer: inferred16-byte reservation. */
                unsigned char originalUnusedFrame[16];
                Task *child;
                if ((count = (int)work->scale.z) < 1)
                    count = 1;
                if (count == 1) {
                    upper = 2.5f;
                    lower = -2.5f;
                } else {
                    {
                        float half = 0.5f * ((float)count * (5.0f + work->scale.y));
                        upper = half;
                        lower = -half;
                    }
                }
                right = 0.5f * (8.0f + 2.0f * work->scale.x);
                left = -right;
                njPushMatrixEx();
                njUnitMatrix(0);
                njTranslateEx(&work->position);
                njRotateY(0, work->angle.y);
                njRotateZ(0, work->angle.z);
                njPushMatrixEx();
                njInvertMatrix(0);
                child = task->child;
                do {
                    if (playertwp[child->work->count]) {
                        njCalcPoint(0, &playertwp[child->work->count]->position, &point);
                        point.z = 0.0f;
                        if (point.y > upper)
                            point.y = upper;
                        if (point.y < lower)
                            point.y = lower;
                        if (point.x > right)
                            point.x = right;
                        if (point.x < left)
                            point.x = left;
                        child->work->position = point;
                    }
                    child = child->next;
                } while (child && child != task->child);
                njPopMatrixEx();
                child = task->child;
                do {
                    if (playertwp[child->work->count]) {
                        njCalcPoint(0, &child->work->position, &child->work->position);
                        if (task->child->work->collision && CCL_IsHitPlayer(task->child))
                            SE_CallTimed(15, task->child, 1, 0, 120);
                    }
                    child = child->next;
                } while (child && child != task->child);
                njPopMatrixEx();
            } else if (!(work->angle.x & 1)) {
                int i;
                for (i = 0; i < 2; i++) {
                    if (playertwp[i]) {
                        Task *child = CreateChildTask(2, RegisterStageCollision, task);
                        if (child) {
                            CCL_Init(child, LazerSensorCollision, 1, 2);
                            child->work->count = (unsigned char)i;
                            child->work->position = work->position;
                            child->work->collision->flags &= ~0x40;
                        }
                    }
                }
            }
            if (work->collision)
                CCL_Entry(task);
        }
    }
}
#pragma opt_propagation off
void BarrierDrawSpan(float center, float halfWidth, float limit)
{
    float scale;
    float position;
    float high;
    float low;
    float sum = center + halfWidth;
    high = sum;
    low = center - halfWidth;
    if (sum > limit)
        high = limit;
    if (high < -limit)
        high = -limit;
    if (low > limit)
        low = limit;
    if (low < -limit)
        low = -limit;
    position = 0.5f * (high + low);
    scale = 0.1f * (high - low);
    njPushMatrixEx();
    njTranslate(0, position, 0.0f, 0.0f);
    njScale(0, scale, 1.0f, 1.0f);
    late_DrawModel(eternal_engine_scene_ginja_and_miu_resources_geometry_object_3.model);
    njPopMatrixEx();
}

void DrawAnimatedClippedStrips(Work *work, int frame)
{
    if (sa2GameState.alternateMode)
        BarrierDrawSpan(2.0f * work->scale.x - 10.0f, work->scale.x - 12.0f, work->scale.x);
    else {
        int period;
        int tick = frame * 5;
        period = (int)(4.0f * work->scale.x);
        if (period < 1)
            period = 1;
        if (frame & 1)
            BarrierDrawSpan((float)(tick % period) - 2.0f * work->scale.x, work->scale.x - 10.0f,
                            work->scale.x);
        else
            BarrierDrawSpan((float)((tick + period / 2) % period) - 2.0f * work->scale.x,
                            work->scale.x - 12.0f, work->scale.x);
    }
    njTranslate(0, work->scale.x, 0.0f, 0.0f);
    late_DrawModel(eternal_engine_scene_ginja_and_miu_resources_geometry_object_1.model);
    njTranslate(0, -(2.0f * work->scale.x), 0.0f, 0.0f);
    late_DrawModel(eternal_engine_scene_ginja_and_miu_resources_geometry_object_2.model);
}

void ObjectLazerDisp(Task *task)
{
    Work *work = task->work;
    int count = (int)task->work->scale.z;
    float half;
    int frame;
    if (count < 1)
        count = 1;
    half = 0.5f * ((10.0f + work->scale.y) * (float)(count - 1));
    njSetTexture(&eternal_engine_scene_ginja_and_miu_resources_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->angle.y);
    njRotateZ(0, work->angle.z);
    njTranslate(0, 0.0f, -half, 0.0f);
    njDisableFog();
    gjSetFog();
    frame = sa2GameState.frame;
    while (count--) {
        njPushMatrixEx();
        DrawAnimatedClippedStrips(work, frame);
        njPopMatrixEx();
        njTranslate(0, 0.0f, 10.0f + work->scale.y, 0.0f);
        frame += 20;
    }
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
}
/* Original final4.0f symbol also owns four unreferenced zero bytes. */
const unsigned stg24D_stg24D_17_originalUnreferencedStorage = 0;

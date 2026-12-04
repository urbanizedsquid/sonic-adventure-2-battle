#include <OBJECT/debris_caller_api.h>
/* Initialize the condition-controlled placement. When its condition clears,
   release five scored debris parts, then remove the task after a short delay. */
typedef struct Vector {
    float x;
    float y;
    float z;
} Vector;
typedef struct Work {
    signed char mode;
    unsigned char flags1;
    unsigned char pad2;
    unsigned char ticks;
    signed short flags;
    unsigned short timer;
    int angle[3];
    Vector position;
    Vector scale;
} Work;
typedef struct Task Task;
struct Task {
    unsigned char prefix[0x10];
    void (*update)(Task *), (*display)(Task *), (*destroy)(Task *);
    unsigned char pad1C[0x14];
    void *placement;
    Work *work;
};
extern unsigned char short_deck_2p_miu_collision_model_bank_collision_shapes[];
extern unsigned char short_deck_2p_miu_collision_model_bank_debris_piece_values[];
extern int CheckRangeOut(Task *);
extern int PlacementTargetRegistryCount(int);
extern signed char GetSetObjectUserFlag(Task *);
extern float GetShadowPos(float, float, float, int *);
extern void ObjectShutDisplay(Task *);
extern void CCL_Init(Task *, void *, int, int);
extern void CreateCollisionVolumeChild(Task *, int *, Vector *);
extern void SetConditionFlag(Task *, int);
extern void CCL_Entry(Task *);
extern void EfCrash3DSpawnExplosionPieces(NJS_POINT3 *, int, struct DebrisPiece *, int, float, float, float,
                                  NJS_POINT3 *, int);
extern void AddScore(int);
extern void DeadOut(Task *);
extern void FreeTask(Task *);
void ObjectShutDestroy(Task *);
void BreakableGateLeftUpdate(Task *);
struct task;

void ObjectShut(struct task *tp)
{
    Work *work = ((Task *)tp)->work;
    if (!CheckRangeOut((Task *)tp)) {
        Task *task = (Task *)tp;
        int angle[3];
        Vector size;
        task->display = ObjectShutDisplay;
        task->update = BreakableGateLeftUpdate;
        task->destroy = ObjectShutDestroy;
        CCL_Init(task, short_deck_2p_miu_collision_model_bank_collision_shapes, 1, 4);
        size.x = 110.0f;
        size.y = 60.0f;
        size.z = 1.0f;
        angle[0] = 0;
        angle[1] = work->angle[1];
        angle[2] = 0;
        CreateCollisionVolumeChild(task, angle, &size);
        if (task->placement && GetSetObjectUserFlag(task))
            work->mode = 1;
    }
}

void ObjectShutDestroy(Task *task)
{
     Work  * work  =  task -> work ;
    if ( task -> placement  &&  work ->mode == 1) SetConditionFlag( task , 1);
}


/** Breaks the left gate half once every target linked to it is gone. */
void BreakableGateLeftUpdate(Task *task)
{
    Work *work = task->work;
    if (!CheckRangeOut(task)) {
        if (work->mode != 1)
            CCL_Entry(task);
        if (work->mode != 1) {
            if ((work->angle[0] & 255) && !PlacementTargetRegistryCount(work->angle[0] & 255)) {
                Vector position = work->position;
                int shadowAngle[3];
                Vector velocity;
                float floor;
                velocity.x = 0.0f;
                velocity.y = 0.7f;
                velocity.z = 0.0f;
                floor = GetShadowPos(position.x, 1.0f + position.y, position.z, shadowAngle);
                EfCrash3DSpawnExplosionPieces(
                    (NJS_POINT3 *)(&position), work->angle[1],
                    (struct DebrisPiece
                         *)(short_deck_2p_miu_collision_model_bank_debris_piece_values),
                    5, 1.2f, 0.7f, floor, (NJS_POINT3 *)(&velocity), (int)(0x2040));
                AddScore(20);
                work->mode = 1;
            }
        } else {
            work->flags1 |= 0x80;
            if (work->ticks > 5) {
                if (task->placement)
                    DeadOut(task);
                else
                    FreeTask(task);
            } else
                ++work->ticks;
        }
    }
}

/* Borrowed point view: actual original API reads the same three floats. */
typedef char debris_point_view_fn_51_CDC0[(sizeof(Vector) == sizeof(NJS_POINT3) &&
                                           offsetof(Vector, x) == offsetof(NJS_POINT3, x) &&
                                           offsetof(Vector, y) == offsetof(NJS_POINT3, y) &&
                                           offsetof(Vector, z) == offsetof(NJS_POINT3, z))
                                              ? 1
                                              : -1];

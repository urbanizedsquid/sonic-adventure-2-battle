/** The left-hand Weapons Bed gate and its target-channel breakage. */
#include "src/STAGE/stg12_weapons_bed/assets/miu_wb002_texture_names.inc"

#include <OBJECT/debris_caller_api.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/task/taskwk.h>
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
extern CCL_INFO weapons_bed_miu_wb002_texture_names_collision_shapes;
extern struct DebrisPiece weapons_bed_miu_wb002_texture_names_debris_pieces[5];
extern int CheckRangeOut(Task *);
extern int PlacementTargetRegistryCount(int);
extern signed char GetSetObjectUserFlag(Task *);
extern float GetShadowPos(float, float, float, int *);
extern void ObjectShutDisp(Task *);
extern void CCL_Init(Task *, void *, int, int);
extern void CreatePanelCollision(Task *, int *, Vector *);
extern void SetConditionFlag(Task *, int);
extern void CCL_Entry(Task *);
extern void CreateSandDebris(NJS_POINT3 *, int, struct DebrisPiece *, int, float, float, float,
                     NJS_POINT3 *, int);
extern void AddScore(int);
extern void DeadOut(Task *);
extern void FreeTask(Task *);
void ObjectShutDest(Task *);
void BreakableGateLeftUpdate(Task *);
void ObjectShut(Task *task)
{
    Work *work = task->work;
    if (!CheckRangeOut(task)) {
        int angle[3];
        Vector size;
        task->display = ObjectShutDisp;
        task->update = BreakableGateLeftUpdate;
        task->destroy = ObjectShutDest;
        CCL_Init(task, &weapons_bed_miu_wb002_texture_names_collision_shapes, 1, 4);
        size.x = 110.0f;
        size.y = 60.0f;
        size.z = 1.0f;
        angle[0] = 0;
        angle[1] = work->angle[1];
        angle[2] = 0;
        CreatePanelCollision(task, angle, &size);
        if (task->placement && GetSetObjectUserFlag(task))
            work->mode = 1;
    }
}

void ObjectShutDest(Task *task)
{
     Work  * work  =  task -> work ;
    if ( task -> placement  &&  work ->mode == 1) SetConditionFlag( task , 1);
}


/** Breaks the gate when the associated target channel has cleared. */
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
                CreateSandDebris((NJS_POINT3 *)(&position), work->angle[1],
                                 weapons_bed_miu_wb002_texture_names_debris_pieces, 5, 1.2f, 0.7f,
                                 floor, (NJS_POINT3 *)(&velocity), (int)(0x2040));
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
typedef char debris_point_view_fn_12_CE28[(sizeof(Vector) == sizeof(NJS_POINT3) &&
                                           offsetof(Vector, x) == offsetof(NJS_POINT3, x) &&
                                           offsetof(Vector, y) == offsetof(NJS_POINT3, y) &&
                                           offsetof(Vector, z) == offsetof(NJS_POINT3, z))
                                              ? 1
                                              : -1];

void late_DrawModel(GJS_MODEL *model);

extern NJS_TEXLIST weapons_bed_miu_wb002_texture_names_texture_lists;
extern GJS_OBJECT weapons_bed_miu_wb002_texture_names_ginja_objects;

void ObjectShutDisp(Task *tp)
{
    taskwk *work = (taskwk *)tp->work;
    GJS_OBJECT *object;

    njSetTexture(&weapons_bed_miu_wb002_texture_names_texture_lists);
    object = &weapons_bed_miu_wb002_texture_names_ginja_objects;
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(object->model);
    njPopMatrix(1);
}

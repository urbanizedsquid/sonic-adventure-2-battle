#include "assets/stg54D/o_solid_box.inc"

/* Initialize a falling placement, keep its child collision at the resting
   height, and emit the landing effect after the fall has settled. */
#include <samt/core.h>
#include <samt/sonic/c_colli/ccl_info.h>
struct task;
struct njtexlist;
s32 RegisterStackedObject(struct task *);
void UnregisterStackedObject(struct task *);
struct task *CreateObjectCollisionChildTask(struct task *, struct njtexlist *, void *, CCL_INFO *, s32, s32);
typedef NJS_POINT3 Vector;
typedef struct Angles {
    int x;
    int y;
    int z;
} Angles;
typedef struct Work {
    signed char mode;
    signed char state;
    unsigned char pad2[2];
    signed short flags;
    unsigned short timer;
    Angles angle;
    Vector position;
    Vector scale;
} Work;
/* This task slot is read as a ground-height float and cleared as a pointer. */
typedef union HeightSlot {
    float value;
    void *pointer;
} HeightSlot;
typedef struct Task Task;
struct Task {
    unsigned char prefix[0xC];
    Task *child;
    void (*update)(Task *);
    void (*display)(Task *);
    void (*destroy)(Task *);
    unsigned char pad1C[0x18];
    Work *work;
    unsigned char pad38[8];
    HeightSlot ground;
};
extern unsigned char pyramid_cave_2p_sikake_mesh_and_texture_program_collision_shapes[];
extern unsigned char pyramid_cave_2p_sikake_mesh_and_texture_program_texture_list[];
extern unsigned char pyramid_cave_2p_sikake_mesh_and_texture_program_model[];
extern int CheckRangeOut(Task *);
extern float fabsf(float);
extern float GetShadowPos(float, float, float, Angles *);
extern void CCL_Init(Task *, void *, int, int);
extern void FreeTaskC(Task *);
extern void EmitRectangularDust(Vector *, float, float, Angles *, float, float, float);
extern void CCL_Entry(Task *);
extern void njSetTexture(void *);
extern void njPushMatrixEx(void);
extern void njTranslateEx(Vector *);
extern void njRotateY(void *, int);
extern void OnControl3D(int);
extern void gjDrawModel(void *);
extern void OffControl3D(int);
extern void njPopMatrixEx(void);
void ObjectSolidBoxDest(Task *);
void SolidBoxUpdate(Task *);
void ObjectSolidBoxDisp(Task *);
typedef union AlignedScalar {
    float value;
    double alignment;
} AlignedScalar;
extern const AlignedScalar PyramidCave2pSceneAlignedScalar_01;
void ObjectSolidBox(Task *task)
{
    Work *work = task->work;
    if (!CheckRangeOut(task)) {
        task->display = ObjectSolidBoxDisp;
        task->update = SolidBoxUpdate;
        task->destroy = ObjectSolidBoxDest;
        work->state = 0;
        task->ground.value = -1000000.0f;
        work->scale.y = 0.0f;
        work->scale.z = 0.0f;
        CCL_Init(task, pyramid_cave_2p_sikake_mesh_and_texture_program_collision_shapes, 1, 4);
        RegisterStackedObject((struct task *)task);
        work->angle.x = 0;
        work->angle.z = 0;
    }
}

void ObjectSolidBoxDest(Task *task)
{
    UnregisterStackedObject((struct task *)task);
    task->ground.pointer = 0;
}

void SolidBoxUpdate(Task *task)
{
    Work *work = task->work;
    if (!CheckRangeOut(task)) {
        if (work->scale.y > 0.0f) {
            float delta = work->scale.z;
            if (work->scale.y < -delta) delta = -work->scale.y;
            work->position.y += delta;
            work->scale.y += delta;
            work->scale.z = 0.99f * work->scale.z - 0.08f;
            if (!task->child) CreateObjectCollisionChildTask((struct task *)task, 0, 0, (CCL_INFO *)pyramid_cave_2p_sikake_mesh_and_texture_program_collision_shapes, 1, 0);
            if (task->child) {
                Work *child = task->child->work;
                child->position.x = work->position.x;
                child->position.z = work->position.z;
                child->position.y = work->position.y - work->scale.y;
            }
        } else if (task->child) FreeTaskC(task);
        if (work->scale.y <= 0.0f && work->scale.z != 0.0f) {
            work->scale.y = 0.0f;
            work->scale.z = 0.0f;
            if (fabsf(work->position.y - task->ground.value) < 5.0f) EmitRectangularDust(&work->position, 10.0f, 10.0f, &work->angle, 8.0f, 1.2f, PyramidCave2pSceneAlignedScalar_01.value);
        }
        if (task->ground.value == -1000000.0f && !(work->timer & 31)) {
            unsigned char unusedFrame[8];
            Angles angle;
            angle.x = 0;
            angle.y = work->angle.y;
            angle.z = 0;
            task->ground.value = GetShadowPos(work->position.x, 5.0f + work->position.y, work->position.z, &angle);
        }
        CCL_Entry(task);
        ++work->timer;
    }
}

void ObjectSolidBoxDisp(Task *task)
{
    Work *work = task->work;
    njSetTexture(pyramid_cave_2p_sikake_mesh_and_texture_program_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->angle.y);
    OnControl3D(0x2400);
    gjDrawModel(pyramid_cave_2p_sikake_mesh_and_texture_program_model);
    OffControl3D(0x2400);
    njPopMatrixEx();
}
/* The last scalar owns four value bytes and four unreferenced aligned zero
   bytes in the original; its enclosing type is unknown. */
const AlignedScalar PyramidCave2pSceneAlignedScalar_01 = {
ASSET_PyramidCave2pSceneAlignedScalar_01
};

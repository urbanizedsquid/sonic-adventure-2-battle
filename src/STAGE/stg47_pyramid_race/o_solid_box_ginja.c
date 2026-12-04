#include "assets/stg47D/o_solid_box_ginja.inc"

#include <common/phase_particle_api.h>
/* Advance a falling placement, keep its child anchored to the start position,
   emit a landing effect, and periodically cache the floor height for its shadow. */
typedef struct Vector {
    float x;
    float y;
    float z;
} Vector;
typedef struct Work {
    unsigned char mode;
    unsigned char state;
    unsigned short flags;
    unsigned short flags4;
    unsigned short timer;
    int angle[3];
    Vector position;
    Vector scale;
} Work;
typedef struct Task Task;
struct Task {
    unsigned char prefix[0xc];
    Task *child;
    void (*update)(Task *), (*display)(Task *), (*destroy)(Task *);
    unsigned char pad1C[0x18];
    Work *work;
    unsigned char pad38[8];
    union {
        float floor;
        void *pointer;
    } value;
};
extern unsigned char short_pyramid_2p_sikake_46_47_e_model_collision_shapes[];
extern int CheckRangeOut(Task *);
extern float fabsf(float);
extern float GetShadowPos(float, float, float, int *);
struct task;
extern void FreeTaskC(struct task *);
extern void FallingPlacementSecondaryDraw(struct task *);
extern void CCL_Init(Task *, void *, int, int);
extern void RegisterStackedObject(Task *);
extern void UnregisterStackedObject(Task *);
extern void CreateObjectCollisionChildTask(Task *, int, int, void *, int, int);
extern void CCL_Entry(Task *);
extern void EmitRectangularDust(const struct njpt3 *, float, float, const struct njang3 *, float,
                                float, float);
typedef union AlignedScalar {
    float value;
    double alignment;
} AlignedScalar;
extern const AlignedScalar ShortPyramid2pSceneAlignedScalar_01;
void FallingPlacementDestroy(Task *);
void FallingPlacementSecondaryUpdate(Task *);
void ObjectSolidBoxGinja(Task *task)
{
    Work *work = task->work;
    if (!CheckRangeOut(task)) {
        int zero = 0;
        task->display = (void (*)(Task *))FallingPlacementSecondaryDraw;
        task->update = FallingPlacementSecondaryUpdate;
        task->destroy = FallingPlacementDestroy;
        work->state = zero;
        task->value.floor = -1000000.0f;
        work->scale.y = 0.0f;
        work->scale.z = 0.0f;
        CCL_Init(task, short_pyramid_2p_sikake_46_47_e_model_collision_shapes, 1, 4);
        RegisterStackedObject(task);
        work->angle[0] = zero;
        work->angle[2] = zero;
    }
}

void FallingPlacementDestroy(Task *task)
#define OBJECT_CHAO_CONTAINER_DEST_AWP value . pointer
{
    UnregisterStackedObject( task );
     task -> OBJECT_CHAO_CONTAINER_DEST_AWP  =  0 ;
}
#undef OBJECT_CHAO_CONTAINER_DEST_AWP


/** Keeps a collision object at the landing point while the visible prop falls. */
void FallingPlacementSecondaryUpdate(Task *task)
{
    unsigned char unusedFrame[8];
    Work *work = task->work;
    if (!CheckRangeOut(task)) {
        if (work->scale.y > 0.0f) {
            float delta = work->scale.z;
            if (work->scale.y < -delta)
                delta = -work->scale.y;
            work->position.y += delta;
            work->scale.y += delta;
            work->scale.z = 0.99f * work->scale.z - 0.08f;
            if (!task->child)
                CreateObjectCollisionChildTask(
                    task, 0, 0, short_pyramid_2p_sikake_46_47_e_model_collision_shapes, 1, 0);
            if (task->child) {
                Work *child = task->child->work;
                child->position.x = work->position.x;
                child->position.z = work->position.z;
                child->position.y = work->position.y - work->scale.y;
            }
        } else if (task->child)
            FreeTaskC((struct task *)task);
        if (work->scale.y <= 0.0f && work->scale.z != 0.0f) {
            work->scale.y = 0.0f;
            work->scale.z = 0.0f;
            if (fabsf(work->position.y - task->value.floor) < 5.0f)
                EmitRectangularDust((const struct njpt3 *)(&work->position), 10.0f, 10.0f,
                                    (const struct njang3 *)(work->angle), 8.0f, 1.2f,
                                    ShortPyramid2pSceneAlignedScalar_01.value);
        }
        if (-1000000.0f == task->value.floor && !(work->timer & 31)) {
            int angle[3];
            angle[0] = 0;
            angle[1] = work->angle[1];
            angle[2] = 0;
            task->value.floor =
                GetShadowPos(work->position.x, 5.0f + work->position.y, work->position.z, angle);
        }
        CCL_Entry(task);
        ++work->timer;
    }
}
/* Its final four bytes are unreferenced original zero storage; the union owns
   the original eight-byte extent and alignment without altering object bytes. */
const AlignedScalar ShortPyramid2pSceneAlignedScalar_01 = {
    ASSET_ShortPyramid2pSceneAlignedScalar_01};

#include <MAIN/ninja_ginja_draw_local.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST short_pyramid_2p_sikake_46_47_e_model_texture_list;
extern GJS_MODEL short_pyramid_2p_sikake_46_47_e_model_model;

void FallingPlacementSecondaryDraw(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&short_pyramid_2p_sikake_46_47_e_model_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400);
    gjDrawModel(&short_pyramid_2p_sikake_46_47_e_model_model);
    OffControl3D(0x2400);
    njPopMatrixEx();
}

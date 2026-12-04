#include "assets/stg57D/o_solid_box.inc"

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
extern unsigned char metal_harbor_2p_stage_chunk_display_models_collision_shapes[];
extern int CheckRangeOut(Task *);
extern float fabsf(float);
extern float GetShadowPos(float, float, float, int *);
extern void ChunkModelDisplay(Task *);
extern void CCL_Init(Task *, void *, int, int);
extern void RegisterStackedObject(Task *);
extern void UnregisterStackedObject(Task *);
extern void CreateObjectCollisionChildTask(Task *, int, int, void *, int, int);
extern void FreeTaskC(Task *);
extern void EmitRectangularDust(Vector *, float, float, int *, float, float, float);
extern void CCL_Entry(Task *);
typedef union AlignedScalar {
    float value;
    double alignment;
} AlignedScalar;
extern const AlignedScalar MetalHarbor2pSceneAlignedScalar;
void ObjectSolidBoxDest(Task *);
void FallingPlacementUpdate(Task *);
void ObjectSolidBox(Task *task)
{
    Work *work = task->work;
    if (!CheckRangeOut(task)) {
        int zero = 0;
        task->display = ChunkModelDisplay;
        task->update = FallingPlacementUpdate;
        task->destroy = ObjectSolidBoxDest;
        work->state = zero;
        task->value.floor = -1000000.0f;
        work->scale.y = 0.0f;
        work->scale.z = 0.0f;
        CCL_Init(task, metal_harbor_2p_stage_chunk_display_models_collision_shapes, 1, 4);
        RegisterStackedObject(task);
        work->angle[0] = zero;
        work->angle[2] = zero;
    }
}

void ObjectSolidBoxDest(Task *task)
#define OBJECT_CHAO_CONTAINER_DEST_AWP value . pointer
{
    UnregisterStackedObject( task );
     task -> OBJECT_CHAO_CONTAINER_DEST_AWP  =  0 ;
}
#undef OBJECT_CHAO_CONTAINER_DEST_AWP


void FallingPlacementUpdate(Task *task)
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
                CreateObjectCollisionChildTask(task, 0, 0, metal_harbor_2p_stage_chunk_display_models_collision_shapes, 1, 0);
            if (task->child) {
                Work *child = task->child->work;
                child->position.x = work->position.x;
                child->position.z = work->position.z;
                child->position.y = work->position.y - work->scale.y;
            }
        } else if (task->child)
            FreeTaskC(task);
        if (work->scale.y <= 0.0f && work->scale.z != 0.0f) {
            work->scale.y = 0.0f;
            work->scale.z = 0.0f;
            if (fabsf(work->position.y - task->value.floor) < 5.0f)
                EmitRectangularDust(&work->position, 10.0f, 10.0f, work->angle, 8.0f, 1.2f,
                                    MetalHarbor2pSceneAlignedScalar.value);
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
const AlignedScalar MetalHarbor2pSceneAlignedScalar = {ASSET_MetalHarbor2pSceneAlignedScalar};

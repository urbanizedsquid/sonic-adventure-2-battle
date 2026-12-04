/** Iron Gate rotating sirens and their collision and model callbacks. */
#include "src/STAGE/stg11_iron_gate/assets/textured_chunk_props.inc"

struct task;
typedef struct Work {
    char prefix[6];
    unsigned short angle;
} Work;
typedef struct Task Task;
struct Task {
    char prefix[16];
    void (*exec)(Task *);
    void (*display)(struct task *);
    void (*destroy)(Task *);
    char padding[24];
    Work *work;
};
extern int CheckRangeOut(Task *);
extern int rand(void);
extern void ObjectSirenDisp(struct task *);
extern void RotatingPropCollisionExec(Task *);
extern void ObjectSirenDestructor(Task *);
extern void CCL_Init(Task *, void *, int, int);
const float iron_gate_siren_degrees_to_angle_units[1] = {182.04445f}, iron_gate_siren_random_angle_range_degrees[1] = {360.0f}, iron_gate_siren_random_unit[1] = {0.000030517578125f};
void ObjectSiren(Task *task)
{
    Work *work = task->work;
    if (!CheckRangeOut(task)) {
        task->display = ObjectSirenDisp;
        task->exec = RotatingPropCollisionExec;
        task->destroy = ObjectSirenDestructor;
        work->angle = (unsigned short)(int)(iron_gate_siren_degrees_to_angle_units[0] * (iron_gate_siren_random_angle_range_degrees[0] * (iron_gate_siren_random_unit[0] * rand())));
        CCL_Init(task, iron_gate_textured_chunk_props_collision_shapes, 1, 4);
    }
}

void CCL_Entry(Task *task);

void ObjectSirenDestructor(Task *task)
{
}

void RotatingPropCollisionExec(Task *task)
{
    Work *work = task->work;

    if (!CheckRangeOut(task)) {
        work->angle += iron_gate_textured_chunk_props_signed_words;
        CCL_Entry(task);
    }
}

#include <common/stg11_parent_chunk.h>

void ObjectSirenDisp(task *owner)
{
    taskwk *work = owner->twp;
    NJS_CNK_OBJECT *object;
    njSetTexture(&iron_gate_textured_chunk_props_texture_list);
    object = &iron_gate_textured_chunk_props_chunk_objects;
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateZ(0, work->ang.z);
    njRotateY(0, work->ang.y);
    njRotateX(0, work->ang.x);
    njCnkCacheDrawModel(object->model);
    late_EntryDrawTaskAtWithMatrix(owner, &object->child->model->center, DrawChunkChildWithoutFog, 5.0f + object->child->model->r);
    njPopMatrix(1);
}

#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/task.h>

extern NJS_CNK_OBJECT iron_gate_textured_chunk_props_chunk_objects;
#include <MAIN/scene_draw_api.h>




void DrawChunkChildWithoutFog(task *tp)
{
    taskwk *work = tp->twp;

    njDisableFog();
    gjSetFog();
    njRotateY(NULL, work->wtimer);
    njCnkDrawDirectModel(iron_gate_textured_chunk_props_chunk_objects.child->model);
    njEnableFog();
    gjSetFog();
}

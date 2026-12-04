#include <sa2b_types.h>
#include <samt/sonic/c_colli/ccl_info.h>

typedef struct {
    char prefix[8];
    int angles[3];
    NJS_VECTOR position;
    NJS_VECTOR scale;
} Work;
typedef struct Task Task;
struct Task {
    char prefix[16];
    void (*exec)(Task *);
    void (*display)(Task *);
    void (*destroy)(Task *);
    char rest[24];
    Work *work;
};
extern CCL_INFO sand_ocean_stage_collision_shapes_5;
extern NJS_TEXLIST sand_ocean_stage_texture_lists_1;
extern NJS_CNK_MODEL sand_ocean_stage_chunk_models_1;
extern int CheckRangeOut(Task *);
extern void CCL_Init(Task *, CCL_INFO *, int, int);
extern void CCL_Entry(Task *);
extern void DrawUniformScaledChunkModel(NJS_CNK_MODEL *, f32);
void ObjectHatadaiDest(Task *);
void ObjectHatadaiExec(Task *);
void ObjectHatadaiDisp(Task *);
void ObjectHatadai(Task *task) {
    CCL_INFO shape;
    if (CheckRangeOut(task)) return;
    task->display = ObjectHatadaiDisp;
    task->exec = ObjectHatadaiExec;
    task->destroy = ObjectHatadaiDest;
    shape = sand_ocean_stage_collision_shapes_5;
    shape.a *= 1.0f + task->work->scale.x;
    shape.b *= 1.0f + task->work->scale.x;
    shape.center.y *= 1.0f + task->work->scale.x;
    CCL_Init(task, &shape, 1, 4);
}

void ObjectHatadaiDest(Task *task) { }

void ObjectHatadaiExec(Task *task)
{
    if (!CheckRangeOut(task))
        CCL_Entry(task);
}

void ObjectHatadaiDisp(Task *task) {
    Work *work = task->work;
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->angles[1]);
    njSetTexture(&sand_ocean_stage_texture_lists_1);
    DrawUniformScaledChunkModel(&sand_ocean_stage_chunk_models_1, 1.0f + task->work->scale.x);
    njPopMatrixEx();
}
/* Original allocated read-only data retains the following zero word. */
const float stg21D_10_scalar_tail = 0;

/** Dry Lagoon stake scenery and its local shared collision callbacks. */
#include <sa2b_types.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>

typedef NJS_VECTOR Vec;
typedef struct {
    char prefix[8];
    int angles[3];
    Vec position;
    Vec scale;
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
extern CCL_INFO dry_lagoon_lagoon_pillar_models_collision_shapes[1];
extern NJS_TEXLIST *dry_lagoon_lagoon_pillar_models_texture_lists[3];
extern GJS_MODEL *dry_lagoon_lagoon_pillar_models_ginja_model_table[2];
extern float fabsf(float);
extern int CheckRangeOut(Task *);
extern void CCL_Init(Task *, CCL_INFO *, int, int);
extern void CCL_Entry(Task *);
extern void ScaledChunkDraw(void *, float);
void ObjectStakeDest(Task *);
void ObjectStakeExec(Task *);
void ObjectStakeDisp(Task *);
void ObjectStake(Task *task) {
    CCL_INFO shape;
    if (CheckRangeOut(task)) return;
    task->display = ObjectStakeDisp;
    task->exec = ObjectStakeExec;
    task->destroy = ObjectStakeDest;
    shape = dry_lagoon_lagoon_pillar_models_collision_shapes[0];
    shape.a *= 1.0f + task->work->scale.x;
    shape.b *= 1.0f + task->work->scale.x;
    shape.center.y *= 1.0f + task->work->scale.x;
    CCL_Init(task, &shape, 1, 4);
}



void ObjectStakeDest(Task * task)
{
}

void ObjectStakeExec(Task *task)
{
    if (CheckRangeOut(task)) return;
    CCL_Entry(task);
}

void ObjectStakeDisp(Task *task) {
    Work *work = task->work;
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateZ(0, work->angles[2]);
    njRotateX(0, work->angles[0]);
    njRotateY(0, work->angles[1]);
    njSetTexture(dry_lagoon_lagoon_pillar_models_texture_lists[(int)fabsf(task->work->scale.z) % 2]);
    ScaledChunkDraw(dry_lagoon_lagoon_pillar_models_ginja_model_table[(int)fabsf(task->work->scale.z) % 2], 1.0f + task->work->scale.x);
    njPopMatrixEx();
}
/* Original allocated read-only data retains the following zero word. */
const float stg18D_23_scalar_tail = 0;

#include "src/STAGE/stg18_dry_lagoon/assets/stake_models.inc"

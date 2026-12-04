#include <common/stage_model_draw_api.h>
typedef struct {
    float x;
    float y;
    float z;
} Vec;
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
/* The original copies all 48 bytes and scales the observed float fields. */
typedef struct {
    signed char kind;
    unsigned char form;
    signed char push;
    signed char damage;
    unsigned int attr;
    Vec center;
    float a;
    float b;
    float c;
    float d;
    int angx;
    int angy;
    int angz;
} CollisionShape;
extern CollisionShape dry_lagoon_2p_lagoon_pillar_models_collision_shapes;
extern void *dry_lagoon_2p_lagoon_pillar_models_texture_list_table[];
extern struct gjmdl *dry_lagoon_2p_lagoon_pillar_models_model_table[];
extern float fabsf(float);
extern int CheckRangeOut(Task *);
extern void CCL_Init(Task *, CollisionShape *, int, int);
extern void CCL_Entry(Task *);
extern void njPushMatrixEx(void);
extern void njPopMatrixEx(void);
extern void njTranslateEx(Vec *);
extern void njRotateY(void *, int);
extern void njRotateX(void *, int);
extern void njRotateZ(void *, int);
extern void njSetTexture(void *);
void ObjectStakeDest(Task *);
void ObjectStakeExec(Task *);
void ObjectStakeDisp(Task *);
void ObjectStake(Task *task) {
    CollisionShape shape;
    if (CheckRangeOut(task)) return;
    task->display = ObjectStakeDisp;
    task->exec = ObjectStakeExec;
    task->destroy = ObjectStakeDest;
    shape = dry_lagoon_2p_lagoon_pillar_models_collision_shapes;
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
    njSetTexture(dry_lagoon_2p_lagoon_pillar_models_texture_list_table[(int)fabsf(task->work->scale.z) % 2]);
    DrawUniformScaledGinjaModel(dry_lagoon_2p_lagoon_pillar_models_model_table[(int)fabsf(task->work->scale.z) % 2], 1.0f + task->work->scale.x);
    njPopMatrixEx();
}
/* Original allocated read-only data retains the following zero word. */

const float stg46D_18_scalar_tail = 0;

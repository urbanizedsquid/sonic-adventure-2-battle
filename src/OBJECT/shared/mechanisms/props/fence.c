/* Expand a collision template to cover a signed number of repeated panels,
   then draw those panels in the corresponding horizontal direction. */
typedef struct Vector {
    float x;
    float y;
    float z;
} Vector;
typedef struct Angles {
    int x;
    int y;
    int z;
} Angles;
typedef struct Work {
    unsigned char prefix[8];
    Angles angle;
    Vector position;
    Vector scale;
} Work;
typedef struct Task Task;
struct Task {
    unsigned char prefix[0x10];
    void (*update)(Task *), (*display)(Task *), (*destroy)(Task *);
    unsigned char pad1C[0x18];
    Work *work;
};
typedef struct Collision {
    unsigned char kind;
    unsigned char form;
    unsigned char push;
    unsigned char damage;
    unsigned int attributes;
    Vector center;
    float a;
    float b;
    float c;
    float d;
    Angles angle;
} Collision;
typedef struct Model {
    unsigned char prefix[0x20];
    float radius;
} Model;
extern Collision shared_sand_ocean_fence_collision_collision_shapes;
extern void *shared_saku_chunk_model_pair_runtime_pointer_1[];
extern void *shared_saku_chunk_model_pair_runtime_pointer_2[];
extern int CheckRangeOut(Task *);
extern float fabsf(float);
extern void CCL_Init(Task *, Collision *, int, int);
extern void CCL_Entry(Task *);
extern void OnControl3D(int);
extern void njPushMatrixEx(void);
extern void njTranslateEx(Vector *);
extern void njRotateY(void *, int);
extern void njSetTexture(void *);
extern void njCnkDrawDirectModel(void *);
extern void njTranslate(void *, float, float, float);
extern void njPopMatrixEx(void);
extern void OffControl3D(int);
#define VARIANT (task->work->angle.z%2)
void FenceDest(Task *);
void ObjectFenceExec(Task *);
void ObjectFenceDisp(Task *);
void ObjectFence(Task *task)
{
    if (!CheckRangeOut(task)) {
        Collision collision;
        task->display = ObjectFenceDisp;
        task->update = ObjectFenceExec;
        task->destroy = FenceDest;
        collision = shared_sand_ocean_fence_collision_collision_shapes;
        if (fabsf((float)(int)task->work->scale.y) > 1.0f) {
            collision.center.x += 50.0f * (float)((int)task->work->scale.y - 1) / 2.0f;
            collision.a *= fabsf((float)(int)task->work->scale.y);
        }
        CCL_Init(task, &collision, 1, 4);
    }
}

void FenceDest(Task *task)
{
}

void ObjectFenceExec(Task *task)
{
    if (!CheckRangeOut(task))
        CCL_Entry(task);
}

void ObjectFenceDisp(Task *task)
{
    Work *work = task->work;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->angle.y);
    njSetTexture(shared_saku_chunk_model_pair_runtime_pointer_2[VARIANT]);
    if ((int)task->work->scale.y == 0)
        njCnkDrawDirectModel(shared_saku_chunk_model_pair_runtime_pointer_1[VARIANT]);
    else {
        int i;
        for (i = 0; (float)i < fabsf((float)(int)task->work->scale.y); ++i) {
            njCnkDrawDirectModel(shared_saku_chunk_model_pair_runtime_pointer_1[VARIANT]);
            if ((int)task->work->scale.y > 0)
                njTranslate(0, 50.0f, 0.0f, 0.0f);
            else
                njTranslate(0, -50.0f, 0.0f, 0.0f);
        }
    }
    njPopMatrixEx();
    OffControl3D(0x2400);
}

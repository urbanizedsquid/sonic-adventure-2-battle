/** Dry Lagoon animated plant scenery and its model draw callback. */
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
    char middle[24];
    Work *work;
};
typedef struct {
    void *motion;
    unsigned int frames;
} Motion;
extern Motion dry_lagoon_aquaplant_model_and_motion_1;
typedef struct {
    char prefix[20];
    float radius;
} Model;
typedef struct {
    unsigned int flags;
    Model *model;
} Object;
extern Object dry_lagoon_aquaplant_model_and_motion_chunk_object;
extern char dry_lagoon_aquaplant_model_and_motion_texture_list[];
extern char dry_lagoon_aquaplant_model_and_motion_2[];
extern float fabsf(float);
extern int CheckRangeOut(Task *);
extern void OnControl3D(int);
extern void OffControl3D(int);
extern void njPushMatrixEx(void);
extern void njPopMatrixEx(void);
extern void njTranslateEx(Vec *);
extern void njRotateY(void *, int);
extern void njRotateZ(void *, int);
extern void njRotateX(void *, int);
extern void njScale(void *, float, float, float);
extern void njSetTexture(void *);
extern void njCnkDrawDirectShapeMotion(Object *, void *, Motion *, float);
void ObjectPlant2Destroy(Task *);
void ObjectPlant2Update(Task *);
void ObjectPlant2Display(Task *);
void ObjectPlant2(Task *task) {
    if (CheckRangeOut(task)) return;
    task->display = ObjectPlant2Display;
    task->exec = ObjectPlant2Update;
    task->destroy = ObjectPlant2Destroy;
    task->work->scale.z = 0;
}

void ObjectPlant2Destroy(Task *task) { }

void ObjectPlant2Update(Task *task) {
    if (CheckRangeOut(task)) return;
    task->work->scale.z += fabsf(1.0f + task->work->scale.y);
    if (task->work->scale.z >= dry_lagoon_aquaplant_model_and_motion_1.frames) {
        task->work->scale.z -= dry_lagoon_aquaplant_model_and_motion_1.frames;
        if (task->work->scale.z >= dry_lagoon_aquaplant_model_and_motion_1.frames) task->work->scale.z = 0;
    }
}

void ObjectPlant2Display(Task *task) {
    Work *work = task->work;
    float scale;
    Object *object;
    float *radius;
    float old_radius;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateZ(0, work->angles[2]);
    njRotateX(0, work->angles[0]);
    njRotateY(0, work->angles[1]);
    scale = 1.0f + task->work->scale.x;
    njScale(0, scale, scale, scale);
    njSetTexture(dry_lagoon_aquaplant_model_and_motion_texture_list);
    object = &dry_lagoon_aquaplant_model_and_motion_chunk_object;
    radius = &object->model->radius;
    old_radius = *radius;
    *radius = old_radius * (1.0f + task->work->scale.x);
    njCnkDrawDirectShapeMotion(object, dry_lagoon_aquaplant_model_and_motion_2, &dry_lagoon_aquaplant_model_and_motion_1, task->work->scale.z);
    *radius = old_radius;
    njPopMatrixEx();
    OffControl3D(0x2400);
}

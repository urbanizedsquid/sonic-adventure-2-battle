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
extern Motion DryLagoon2pSceneMotion_02;
typedef struct {
    char prefix[20];
    float radius;
} Model;
typedef struct {
    unsigned int flags;
    Model *model;
} Object;
extern Object DryLagoon2pSceneObject_02;
extern char DryLagoon2pSceneCharacters_03[];
extern char dry_lagoon_2p_maruha_model_motion[];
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
void ObjectPlant3Dest(Task *);
void ObjectPlant3Exec(Task *);
void ObjectPlant3Disp(Task *);
void ObjectPlant3(Task *task) {
    if (CheckRangeOut(task)) return;
    task->display = ObjectPlant3Disp;
    task->exec = ObjectPlant3Exec;
    task->destroy = ObjectPlant3Dest;
    task->work->scale.z = 0;
}

void ObjectPlant3Dest(Task *task) { }

/** Loops the aquatic plant's motion while the placement is in range. */
void ObjectPlant3Exec(Task *task) {
    if (CheckRangeOut(task)) return;
    task->work->scale.z += fabsf(1.0f + task->work->scale.y);
    if (task->work->scale.z >= DryLagoon2pSceneMotion_02.frames) {
        task->work->scale.z -= DryLagoon2pSceneMotion_02.frames;
        if (task->work->scale.z >= DryLagoon2pSceneMotion_02.frames) task->work->scale.z = 0;
    }
}

void ObjectPlant3Disp(Task *task) {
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
    njSetTexture(DryLagoon2pSceneCharacters_03);
    object = &DryLagoon2pSceneObject_02;
    radius = &object->model->radius;
    old_radius = *radius;
    *radius = old_radius * (1.0f + task->work->scale.x);
    njCnkDrawDirectShapeMotion(object, dry_lagoon_2p_maruha_model_motion, &DryLagoon2pSceneMotion_02, task->work->scale.z);
    *radius = old_radius;
    njPopMatrixEx();
    OffControl3D(0x2400);
}

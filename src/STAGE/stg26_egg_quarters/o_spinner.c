typedef struct Vector {
    float x;
    float y;
    float z;
} Vector;
typedef struct Work {
    char prefix[12];
    int angle_y;
    char padding[4];
    Vector position;
    float scale;
    float speed;
    float frame;
} Work;
typedef struct Task Task;
struct Task {
    char prefix[16];
    void (*exec)(Task *);
    void (*display)(Task *);
    void (*destroy)(Task *);
    char padding[24];
    Work *work;
};
typedef struct Motion {
    char prefix[4];
    unsigned int length;
} Motion;
extern Motion egg_quarters_mechanical_fixture_models_and_motion;
extern char egg_quarters_mechanical_fixture_models_and_motion_texture_list[];
extern char egg_quarters_mechanical_fixture_models_and_motion_chunk_object_3[];
extern int CheckRangeOut(Task *);
extern void OnControl3D(int);
extern void OffControl3D(int);
extern void njPushMatrixEx(void);
extern void njTranslateEx(const Vector *);
extern void njRotateY(void *, int);
extern void njScale(void *, float, float, float);
extern void njSetTexture(void *);
extern void njCnkDrawDirectMotion(void *, void *, float);
extern void njPopMatrixEx(void);
void ObjectSpinnerDestroy(Task *);
void ObjectSpinnerUpdate(Task *);
void ObjectSpinnerDisplay(Task *);
void ObjectSpinner(Task *task)
{
    if (!CheckRangeOut(task)) {
        task->display = ObjectSpinnerDisplay;
        task->exec = ObjectSpinnerUpdate;
        task->destroy = ObjectSpinnerDestroy;
        task->work->frame = 0.0f;
    }
}

void ObjectSpinnerDestroy(Task *task) { }

void ObjectSpinnerUpdate(Task *task)
{
    if (!CheckRangeOut(task)) {
        task->work->frame += 1.0f + task->work->speed;
        if (task->work->frame >= egg_quarters_mechanical_fixture_models_and_motion.length) {
            task->work->frame -= egg_quarters_mechanical_fixture_models_and_motion.length;
            if (task->work->frame >= egg_quarters_mechanical_fixture_models_and_motion.length) task->work->frame = 0.0f;
        }
    }
}

void ObjectSpinnerDisplay(Task *task)
{
    Work *work = task->work;
    float scale;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->angle_y);
    scale = 1.0f + task->work->scale;
    njScale(0, scale, scale, scale);
    njSetTexture(egg_quarters_mechanical_fixture_models_and_motion_texture_list);
    njCnkDrawDirectMotion(egg_quarters_mechanical_fixture_models_and_motion_chunk_object_3, &egg_quarters_mechanical_fixture_models_and_motion, task->work->frame);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

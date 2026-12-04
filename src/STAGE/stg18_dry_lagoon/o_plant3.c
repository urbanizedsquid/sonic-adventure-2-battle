/** Dry Lagoon moving plant scenery with its local animation update. */
/* Stage 18 looping motion and temporary model-radius scaling. */
typedef struct Vec3 {
    float x;
    float y;
    float z;
}
Vec3;
typedef struct Angles {
    int x;
    int y;
    int z;
}
Angles;
typedef struct Work {
    char fields[8];
    Angles angle;
    Vec3 position;
    Vec3 scale;
}
Work;
typedef struct Task Task;
struct Task {
    char links[16];
    void (*exec)(Task *), (*display)(Task *), (*destroy)(Task *);
    char fields[24];
    Work *work;
};
typedef struct Motion {
    void *data;
    unsigned frames;
}
Motion;
typedef struct Model {
    char fields[20];
    float radius;
}
Model;
typedef struct Object {
    unsigned flags;
    Model *model;
}
Object;
extern Motion dry_lagoon_maruha_model_and_motion;
extern Object dry_lagoon_maruha_model_and_motion_chunk_object;
extern char dry_lagoon_maruha_model_and_motion_texture_list[];
extern char dry_lagoon_lagoon_butterfly_assets_motion[];
extern int CheckRangeOut(Task *);
extern float fabsf(float);
extern void OnControl3D(unsigned);
extern void OffControl3D(unsigned);
extern void njPushMatrixEx(void);
extern void njPopMatrixEx(void);
extern void njTranslateEx(Vec3 *);
extern void njRotateZ(void *, int);
extern void njRotateX(void *, int);
extern void njRotateY(void *, int);
extern void njScale(void *, float, float, float);
extern void njSetTexture(void *);
extern void njCnkDrawDirectShapeMotion(Object *, void *, Motion *, float);
void ObjectPlant3Destroy(Task *);
void ObjectPlant3Update(Task *);
void ObjectPlant3Display(Task *);
void ObjectPlant3(Task *t) {
    if (!CheckRangeOut(t)) {
        t->display = ObjectPlant3Display;
        t->exec = ObjectPlant3Update;
        t->destroy = ObjectPlant3Destroy;
        t->work->scale.z = 0.0f;
    }
}

void ObjectPlant3Destroy(Task *t) {
}

void ObjectPlant3Update(Task *t) {
    if (!CheckRangeOut(t)) {
        unsigned *count;
        float *frame;
        t->work->scale.z += fabsf(1.0f + t->work->scale.y);
        frame = &t->work->scale.z;
        if (*frame >= *(count = &dry_lagoon_maruha_model_and_motion.frames)) {
            *frame -= *count;
            frame = &t->work->scale.z;
            if (*frame >= *count) *frame = 0.0f;
        }
    }
}

void ObjectPlant3Display(Task *t) {
    Work *w = t->work;
    float *radius;
    float saved;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&w->position);
    njRotateZ(0, w->angle.z);
    njRotateX(0, w->angle.x);
    njRotateY(0, w->angle.y);
    njScale(0, 1.0f + t->work->scale.x, 1.0f + t->work->scale.x, 1.0f + t->work->scale.x);
    njSetTexture(dry_lagoon_maruha_model_and_motion_texture_list);
    radius = &dry_lagoon_maruha_model_and_motion_chunk_object.model->radius;
    saved = *radius;
    *radius = saved * (1.0f + t->work->scale.x);
    njCnkDrawDirectShapeMotion(&dry_lagoon_maruha_model_and_motion_chunk_object, dry_lagoon_lagoon_butterfly_assets_motion, &dry_lagoon_maruha_model_and_motion, t->work->scale.z);
    *radius = saved;
    njPopMatrixEx();
    OffControl3D(0x2400);
}

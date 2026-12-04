/** Dry Lagoon's animated aquatic plant, with the float helper it uses for placement variants. */
/* Standard float absolute value; preserve the original weak helper binding. */
__declspec(weak) float fabsf(float value)
{
    return  __fabsf ( value );
}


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
extern Motion DryLagoon2pSceneMotion_01;
extern Object DryLagoon2pSceneObject_01;
extern char DryLagoon2pSceneCharacters_01[];
extern char DryLagoon2pSceneCharacters_02[];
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
void ObjectPlant2Dest(Task *);
void ObjectPlant2Exec(Task *);
void ObjectPlant2Disp(Task *);
void ObjectPlant2(Task *t) {
    if (!CheckRangeOut(t)) {
        t->display = ObjectPlant2Disp;
        t->exec = ObjectPlant2Exec;
        t->destroy = ObjectPlant2Dest;
        t->work->scale.z = 0.0f;
    }
}

void ObjectPlant2Dest(Task *t) {
}

void ObjectPlant2Exec(Task *t) {
    if (!CheckRangeOut(t)) {
        unsigned *count;
        float *frame;
        t->work->scale.z += fabsf(1.0f + t->work->scale.y);
        frame = &t->work->scale.z;
        if (*frame >= *(count = &DryLagoon2pSceneMotion_01.frames)) {
            *frame -= *count;
            frame = &t->work->scale.z;
            if (*frame >= *count) *frame = 0.0f;
        }
    }
}

void ObjectPlant2Disp(Task *t) {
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
    njSetTexture(DryLagoon2pSceneCharacters_01);
    radius = &DryLagoon2pSceneObject_01.model->radius;
    saved = *radius;
    *radius = saved * (1.0f + t->work->scale.x);
    njCnkDrawDirectShapeMotion(&DryLagoon2pSceneObject_01, DryLagoon2pSceneCharacters_02, &DryLagoon2pSceneMotion_01, t->work->scale.z);
    *radius = saved;
    njPopMatrixEx();
    OffControl3D(0x2400);
}

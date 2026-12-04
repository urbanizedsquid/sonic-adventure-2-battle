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
    signed char mode;
    signed char submode;
    unsigned char reserved02[4];
    unsigned short timer;
    Angles angle;
    Vector position;
    Vector scale;
} Work;
typedef struct Task Task;
struct Task {
    char reserved00[0x10];
    void (*exec)(Task *), (*display)(Task *), (*destroy)(Task *);
    char reserved1C[0x18];
    Work *work;
};
typedef struct Object {
    unsigned int flags;
    void *model;
    Vector position;
    Angles angle;
    Vector scale;
    struct Object *child;
    struct Object *sibling;
} Object;
extern int CheckRangeOut(Task *);
extern int shared_crazy_gadget_prop_geometry_signed_words;
extern Object shared_crazy_gadget_prop_geometry_word_data;
extern char shared_crazy_gadget_prop_geometry_texture_list[];
extern void njSetTexture(void *);
extern void njPushMatrixEx(void);
extern void njPopMatrixEx(void);
extern void njTranslateEx(Vector *);
extern void njRotateEx(Angles *, int);
extern void njTranslate(void *, float, float, float);
extern void late_DrawModel(void *);
extern void njPopMatrix(int);
extern void *InterpolatePackedColors(unsigned int, unsigned int, float);
extern void late_DrawModelColor(void *, void *);
void ObjectDitchDest(Task *task);
void ObjectDitchExec(Task *task);
void ObjectDitchDisp(Task *task);
void ObjectDitch(Task *task)
{
    Work *work = task->work;
    if (!CheckRangeOut(task)) {
        task->display = ObjectDitchDisp;
        task->exec = ObjectDitchExec;
        task->destroy = ObjectDitchDest;
        work->scale.x = 0.0f;
        work->scale.y = -9.4f;
    }
}

void ObjectDitchDest(Task *task)
{
}

void ObjectDitchExec(Task *task)
{
    Work *work = task->work;
    if (!CheckRangeOut(task)) {
        if (work->timer > shared_crazy_gadget_prop_geometry_signed_words) {
            work->timer = 0;
            if (work->submode & 1) {
                work->scale.x += 9.4f;
                if (work->scale.x > 0.1f) {
                    work->scale.x = -9.4f;
                    work->submode &= ~1;
                }
            } else {
                work->scale.x -= 9.4f;
                if (work->scale.x < -50.0f) {
                    work->scale.x = -37.6f;
                    work->submode |= 1;
                }
            }
            if (work->submode & 2) {
                work->scale.y += 9.4f;
                if (work->scale.y > 0.1f) {
                    work->scale.y = -9.4f;
                    work->submode &= ~2;
                }
            } else {
                work->scale.y -= 9.4f;
                if (work->scale.y < -50.0f) {
                    work->scale.y = -37.6f;
                    work->submode |= 2;
                }
            }
        } else
            ++work->timer;
    }
}

void ObjectDitchDisp(Task *task)
{
    Work *work = task->work;
    float blend = 1.0f - 2.0f * ((float)(unsigned int)work->timer /
                                 (float)shared_crazy_gadget_prop_geometry_signed_words);
    Object *object;
    if (blend > 1.0f)
        blend = 1.0f;
    if (blend < 0.0f)
        blend = 0.0f;
    object = &shared_crazy_gadget_prop_geometry_word_data;
    njSetTexture(shared_crazy_gadget_prop_geometry_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateEx(&work->angle, 0);
    njTranslate(0, 0.0f, -0.2f, 0.0f);
    late_DrawModel(object->model);
    object = object->child;
    njPushMatrixEx();
    njTranslate(0, object->position.x, object->position.y, object->position.z + work->scale.y);
    late_DrawModel(object->model);
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslate(0, object->position.x, object->position.y, object->position.z + work->scale.x);
    late_DrawModelColor(object->model, InterpolatePackedColors(0xFF000000, 0xFFFFFFFF, blend));
    njPopMatrix(2);
}

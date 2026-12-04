/** A spinning prop travels across its placed span with matching collision and fades at both ends. */

typedef struct {
    float x;
    float y;
    float z;
} Vec;
typedef struct {
    int x;
    int y;
    int z;
} Angles;
typedef struct {
    char prefix[8];
    Angles angles;
    Vec position;
    Vec scale;
} Work;
typedef struct Task Task;
struct Task {
    char prefix[12];
    Task *child;
    void (*exec)(Task *), (*display)(Task *), (*destroy)(Task *);
    char middle[24];
    Work *work;
    float *phase;
    char tail[16];
    float opacity;
};
extern int CheckRangeOut(Task *);
extern void *syCalloc(int, int);
extern void syFree(void *);
extern Task *CreateObjectCollisionChild(Task *, int, int, void *, int, int);
extern char crazy_gadget_miu_ginja_models_collision_shapes[];
extern char crazy_gadget_miu_ginja_models_texture_list[];
extern struct {
    int flags;
    void *model;
} crazy_gadget_miu_ginja_models_geometry_object_1, crazy_gadget_miu_ginja_models_geometry_object_2;
extern int crazy_gadget_miu_ginja_models_signed_words;
extern struct {
    char prefix[124];
    int time;
} sa2GameState;
extern void njPushMatrixEx(void);
extern void njUnitMatrix(void *);
extern void njTranslateEx(Vec *);
extern void njRotateY(void *, int);
extern void njCalcPoint(void *, Vec *, Vec *);
extern void njPopMatrixEx(void);
extern void njDisableFog(void);
extern void gjSetFog(void);
extern void njSetTexture(void *);
extern void njTranslate(void *, float, float, float);
extern void njRotateX(void *, int);
extern void late_DrawModel(void *);
extern void late_DrawModelColor(void *, unsigned);
extern void njEnableFog(void);
extern unsigned InterpolatePackedColors(unsigned, int);
void ObjectEecontDestroy(Task *);
void ObjectEecontUpdate(Task *);
void ObjectEecontDisplay(Task *);
void ObjectEecont(Task *task)
{
    Work *work = task->work;
    Task *child;
    Vec position;

    if (CheckRangeOut(task))
        return;
    task->phase = syCalloc(1, sizeof(float));
    if (!task->phase)
        return;
    task->display = ObjectEecontDisplay;
    task->exec = ObjectEecontUpdate;
    task->destroy = ObjectEecontDestroy;
    child = CreateObjectCollisionChild(task, 0, 0, crazy_gadget_miu_ginja_models_collision_shapes, 1, 0);
    if (child) {
        child->work->angles.y = work->angles.y;
        child->work->angles.z = child->work->angles.x = 0;
    }
    if (task->child) {
        position.x = -*task->phase;
        position.y = 0.0f;
        position.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateEx(&work->position);
        njRotateY(0, work->angles.y);
        njCalcPoint(0, &position, &task->child->work->position);
        njPopMatrixEx();
    }
}

void ObjectEecontDestroy(Task *task)
{
    syFree(task->phase);
    task->phase = 0;
}

void ObjectEecontUpdate(Task *task)
{
    Work *work = task->work;
    Vec position;

    if (CheckRangeOut(task))
        return;
    *task->phase += work->scale.z;
    if (*task->phase < 0.0f)
        *task->phase = 2.0f * work->scale.x + work->scale.y;
    else if (*task->phase > 2.0f * work->scale.x + work->scale.y)
        *task->phase = 0.0f;
    if (*task->phase < work->scale.x)
        task->opacity = *task->phase / work->scale.x;
    else if (*task->phase > work->scale.x + work->scale.y)
        task->opacity = 1.0f - (*task->phase - (work->scale.x + work->scale.y)) / work->scale.x;
    else
        task->opacity = 1.0f;
    if (task->child) {
        position.x = -*task->phase + (work->scale.x + 0.5f * work->scale.y);
        position.y = 0.0f;
        position.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateEx(&work->position);
        njRotateY(0, work->angles.y);
        njCalcPoint(0, &position, &task->child->work->position);
        njPopMatrixEx();
    }
}

void ObjectEecontDisplay(Task *task)
{
    Work *work = task->work;
    /* Sixteen unreferenced bytes account for the original forty-byte frame. */
    int unused_frame[4];
    njDisableFog();
    gjSetFog();
    njSetTexture(crazy_gadget_miu_ginja_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->angles.y);
    njTranslate(0, -*task->phase + (work->scale.x + 0.5f * work->scale.y), 0.0f, 0.0f);
    njRotateX(0, sa2GameState.time * crazy_gadget_miu_ginja_models_signed_words);
    if (task->opacity > 0.99f)
        late_DrawModel(crazy_gadget_miu_ginja_models_geometry_object_1.model);
    else
        late_DrawModelColor(crazy_gadget_miu_ginja_models_geometry_object_2.model, InterpolatePackedColors(0xffffff, -1));
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}


const float stg22D_22_scalar_tail = 0.0f;

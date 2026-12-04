/** Hidden Base hanging platform with vertical oscillation and rideable collision. */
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
    char p[4];
    short flags;
    char q[2];
    Angles angle;
    Vec pos;
    Vec scale;
} Work;
typedef struct Object {
    int flags;
    void *model;
    Vec pos;
    Angles angle;
    Vec scale;
    struct Object *child;
    struct Object *sibling;
    void *unknown;
} Object;
typedef struct {
    char p[16];
    Vec delta;
    char q[16];
    Vec speed;
} Movement;
typedef struct Task {
    char p[16];
    void (*exec)(struct Task *), (*disp)(struct Task *), (*dest)(struct Task *);
    char q[24];
    Work *work;
    Object *object;
    Movement *motion;
    Vec *origin;
} Task;
extern struct {
    char p[124];
    int frame;
} sa2GameState;
extern Object *hidden_base_hasira_mixed_models_objects[];
extern void *hidden_base_hasira_mixed_models_texture_lists[];
extern float hidden_base_hasira_mixed_models_parameters[];
extern char hidden_base_base_model[];
extern void *hidden_base_hasira_mixed_models_ginja_model_table[];
extern float njCos(int);
extern int CheckRangeOut(Task *);
extern int EitherPlayerWithinSphere(Vec *, float);
extern Object *LandAllocMobileObject(void);
extern void LandAddMobileEntry(int, Task *, Object *);
extern void LandRemoveMobileEntry(Task *, Object *);
extern void LandFreeMobileObject(Object *);
extern void OnControl3D(int);
extern void OffControl3D(int);
extern void njPushMatrixEx(void);
extern void njTranslateEx(Vec *);
extern void njRotateY(void *, int);
extern void njSetTexture(void *);
extern void SelectShadowTextures(int, Vec *, float);
extern void gjSetTexMtx(Vec *, Angles *);
extern void DrawScaledPlatform(void *, Vec *);
extern void ClearShadowTextureState(void);
extern void njPopMatrixEx(void);
extern void njTranslate(void *, float, float, float);
extern void DrawScaledChunkModel(void *, Vec *);
void ObjectUgokidaiDest(Task *);
void ObjectUgokidaiExec(Task *);
void ObjectUgokidaiDisp(Task *);
void ObjectUgokidai(Task *t)
{
    Object *object;
    Work *w = t->work;
    t->origin->x = w->pos.x;
    t->origin->y = w->pos.y;
    t->origin->z = w->pos.z;
    w->pos.y +=
        t->work->scale.y *
        (njCos(((t->work->angle.y & 255) << 8) + sa2GameState.frame * t->work->angle.x) - 1.0f);
    if (!CheckRangeOut(t)) {
        t->disp = ObjectUgokidaiDisp;
        t->exec = ObjectUgokidaiExec;
        t->dest = ObjectUgokidaiDest;
        object = LandAllocMobileObject();
        *object = *hidden_base_hasira_mixed_models_objects[(t->work->angle.z & 255) % 6];
        t->object = object;
        object->flags &= ~7;
        object->scale.x = object->scale.z = 1.0f + t->work->scale.x;
        object->scale.y = 1.0f;
        object->angle.x = 0;
        object->angle.y = w->angle.y;
        object->angle.z = 0;
        object->pos.x = w->pos.x;
        object->pos.y = w->pos.y;
        object->pos.z = w->pos.z;
        LandAddMobileEntry(0x28000001, t, object);
    }
}

void ObjectUgokidaiDest(Task *t)
{
    if (t->object) {
        LandRemoveMobileEntry(t, t->object);
        LandFreeMobileObject(t->object);
    }
    t->object = 0;
}

/** Moves the platform through its placed vertical cycle and gives riders the same displacement. */
void ObjectUgokidaiExec(Task *t)
{
    Work *w = t->work;
    if (!CheckRangeOut(t)) {
        Object *object = t->object;
        Vec position;
        float offset =
            t->work->scale.y *
            (njCos(((t->work->angle.y & 255) << 8) + sa2GameState.frame * t->work->angle.x) - 1.0f);
        Vec *origin = t->origin;
        position.x = origin->x;
        position.y = origin->y + offset;
        position.z = origin->z;
        t->motion->delta.x = t->motion->speed.x = position.x - w->pos.x;
        t->motion->delta.y = t->motion->speed.y = position.y - w->pos.y;
        t->motion->delta.z = t->motion->speed.z = position.z - w->pos.z;
        w->pos = position;
        object->pos.x = w->pos.x;
        object->pos.y = w->pos.y;
        object->pos.z = w->pos.z;
        if (EitherPlayerWithinSphere(
                &object->pos,
                15.0f + hidden_base_hasira_mixed_models_parameters[(t->work->angle.z & 255) % 6]))
            w->flags |= 0x100;
        else
            w->flags &= ~0x100;
    }
}

void ObjectUgokidaiDisp(Task *t)
{
    Work *w = t->work;
    Vec scale;
    Angles angle;
    scale.x = scale.z = 1.0f + w->scale.x;
    scale.y = 1.0f;
    OnControl3D(0x2400);
    angle.x = angle.z = 0;
    angle.y = t->work->angle.y & 0xFF00;
    njPushMatrixEx();
    njTranslateEx(&w->pos);
    njRotateY(0, t->work->angle.y & 0xFF00);
    njPushMatrixEx();
    njSetTexture(hidden_base_hasira_mixed_models_texture_lists[(t->work->angle.z & 255) % 6]);
    SelectShadowTextures(
        255, &w->pos, hidden_base_hasira_mixed_models_parameters[(t->work->angle.z & 255) % 6]);
    gjSetTexMtx(&w->pos, &angle);
    DrawScaledPlatform(
        hidden_base_hasira_mixed_models_ginja_model_table[(t->work->angle.z & 255) % 6], &scale);
    ClearShadowTextureState();
    njPopMatrixEx();
    njTranslate(0, 0.0f, t->origin->y - w->pos.y, 0.0f);
    njSetTexture(hidden_base_hasira_mixed_models_texture_lists[6]);
    DrawScaledChunkModel(hidden_base_base_model, &scale);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

const float stg23D_23_scalar_tail = 0.0f;

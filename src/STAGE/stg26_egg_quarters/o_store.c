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
    char prefix[4];
    short flags;
    char rest[2];
    Angles angles;
    Vec position;
    Vec scale;
} Work;
typedef struct Object {
    unsigned int flags;
    void *model;
    Vec position;
    Angles angles;
    Vec scale;
    struct Object *child;
    struct Object *next;
    float radius;
} Object;
typedef struct Task Task;
struct Task {
    char prefix[16];
    void (*exec)(Task *), (*disp)(Task *), (*dest)(Task *);
    char rest[24];
    Work *work;
    void *data;
    void *texture;
    Object *object;
};
extern Object egg_quarters_storage_prop_models_object;
extern Object dry_lagoon_lagoon_stone_prop_assets_chunk_model_2;
extern char dry_lagoon_lagoon_stone_prop_assets_texture_list_2[];
extern void *dry_lagoon_lagoon_stone_prop_assets_pad_render_records_2[];
extern int dry_lagoon_stg18_d_8_signed_words;
extern Object *LandAllocMobileObject(void);
extern int CheckRangeOut(Task *);
extern int EitherPlayerWithinSphere(Vec *, float);
struct njdirhead;
extern void LandAddMobileEntry(unsigned int, Task *, Object *);
extern void LandRemoveMobileEntry(Task *, Object *);
extern void LandFreeMobileObject(Object *);
extern void OnControl3D(int);
extern void OffControl3D(int);
extern void njPushMatrixEx(void);
extern void njPopMatrixEx(void);
extern void njTranslateEx(Vec *);
extern void njRotateEx(Angles *, int);
extern void njSetTexture(void *);
extern void DrawUniformChunkDirect(struct njdirhead *, float);
void ObjectStoreDestroy(Task *);
void ObjectStoreUpdate(Task *);
void ObjectStoreDisplay(Task *);
void ObjectStore(Task *task)
{
    Work *work = task->work;
    Object *object;
    if (CheckRangeOut(task))
        return;
    task->disp = ObjectStoreDisplay;
    task->exec = ObjectStoreUpdate;
    task->dest = ObjectStoreDestroy;
    object = LandAllocMobileObject();
    task->object = object;
    *object = egg_quarters_storage_prop_models_object;
    object->flags &= ~7;
    object->scale.x = object->scale.y = object->scale.z = 1.0f + task->work->scale.x;
    object->angles.x = work->angles.x;
    object->angles.y = work->angles.y;
    object->angles.z = work->angles.z;
    object->position.x = work->position.x;
    object->position.y = work->position.y;
    object->position.z = work->position.z;
    LandAddMobileEntry(0x40000001, task, object);
}

void ObjectStoreDestroy(Task *task)
{
    if ( task -> object ) {
        LandRemoveMobileEntry( task ,  task -> object );
        LandFreeMobileObject( task -> object );
    }
     task -> object  = 0;
}


void ObjectStoreUpdate(Task *task)
{
    Work *work = task->work;
    if (CheckRangeOut(task))
        return;
    if (EitherPlayerWithinSphere(&task->object->position, 67.8f))
        work->flags |= 0x100;
    else
        work->flags &= ~0x100;
}

extern float fabsf(float);
extern void *egg_quarters_storage_prop_models_texture_lists[];
extern void *egg_quarters_storage_prop_models_ginja_model_table[];
extern void njRotateY(void *, int);
extern void DrawUniformScaledGinjaModel(void *, float);
void ObjectStoreDisplay(Task *task)
{
    Work *work = task->work;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->angles.y);
    njSetTexture(
        egg_quarters_storage_prop_models_texture_lists[(int)fabsf(task->work->scale.z) % 3]);
    DrawUniformScaledGinjaModel(
        egg_quarters_storage_prop_models_ginja_model_table[(int)fabsf(task->work->scale.z) % 3],
        1.0f + task->work->scale.x);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

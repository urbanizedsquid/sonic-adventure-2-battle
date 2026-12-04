/** Sand Ocean large pillar, scaled with matching solid collision. */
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
extern Object sand_ocean_stage_objects;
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
void ObjectPillar4Dest(Task *);
void ObjectPillar4Exec(Task *);
void ObjectPillar4Disp(Task *);
void ObjectPillar4(Task *task)
{
    Work *work = task->work;
    Object *object;
    if (CheckRangeOut(task))
        return;
    task->disp = ObjectPillar4Disp;
    task->exec = ObjectPillar4Exec;
    task->dest = ObjectPillar4Dest;
    object = LandAllocMobileObject();
    task->object = object;
    *object = sand_ocean_stage_objects;
    object->flags &= ~7;
    object->scale.x = object->scale.y = object->scale.z = 1.0f + task->work->scale.x;
    object->angles.x = 0;
    object->angles.y = work->angles.y;
    object->angles.z = 0;
    object->position.x = work->position.x;
    object->position.y = work->position.y;
    object->position.z = work->position.z;
    LandAddMobileEntry(1, task, object);
}

void ObjectPillar4Dest(Task *task)
{
    if ( task -> object ) {
        LandRemoveMobileEntry( task ,  task -> object );
        LandFreeMobileObject( task -> object );
    }
     task -> object  = 0;
}


void ObjectPillar4Exec(Task *task)
{
    Work *work = task->work;
    if (CheckRangeOut(task))
        return;
    if (EitherPlayerWithinSphere(&task->object->position,
                                 15.0f + 153.0f * (1.0f + task->work->scale.x)))
        work->flags |= 0x100;
    else
        work->flags &= ~0x100;
}

extern char sand_ocean_stage_texture_lists_4[];
extern char sand_ocean_stage_chunk_models_4[];
extern void njRotateY(void *, int);
extern void DrawUniformScaledChunkModel(void *, float);
void ObjectPillar4Disp(Task *task)
{
    Work *work = task->work;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->angles.y);
    njSetTexture(sand_ocean_stage_texture_lists_4);
    DrawUniformScaledChunkModel(sand_ocean_stage_chunk_models_4, 1.0f + task->work->scale.x);
    njPopMatrixEx();
    OffControl3D(0x2400);
}
/* Original scalar pool retains an allocated zero word after153. */
const float stg21D_22_scalar_tail = 0;

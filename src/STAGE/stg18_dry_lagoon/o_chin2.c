/** A solid Dry Lagoon scenery variant with separately managed collision. */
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
extern Object dry_lagoon_lagoon_stone_prop_assets_object_2;
extern Object dry_lagoon_lagoon_stone_prop_assets_chunk_model_2;
extern char dry_lagoon_lagoon_stone_prop_assets_texture_list_2[];
#include "OBJECT/pad_clip_record_gc.h"
extern PadClipRecordGC dry_lagoon_lagoon_stone_prop_assets_pad_render_records_2;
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
extern void RunTriggeredAnimationDrawModel(void *, float);
void ObjectChin2Dest(Task *);
void ObjectChin2Exec(Task *);
void ObjectChin2Disp(Task *);
void ObjectChin2(Task *task)
{
    Work *work = task->work;
    Object *object;
    if (CheckRangeOut(task))
        return;
    task->disp = ObjectChin2Disp;
    task->exec = ObjectChin2Exec;
    task->dest = ObjectChin2Dest;
    object = LandAllocMobileObject();
    task->object = object;
    *object = dry_lagoon_lagoon_stone_prop_assets_object_2;
    object->flags &= ~3;
    object->scale.x = object->scale.y = object->scale.z = 1.0f + task->work->scale.x;
    object->angles.x = work->angles.x;
    object->angles.y = work->angles.y;
    object->angles.z = work->angles.z;
    object->position.x = work->position.x;
    object->position.y = work->position.y;
    object->position.z = work->position.z;
    LandAddMobileEntry(0x20000001, task, object);
}

void ObjectChin2Dest(Task *task)
{
    if ( task -> object ) {
        LandRemoveMobileEntry( task ,  task -> object );
        LandFreeMobileObject( task -> object );
    }
     task -> object  = 0;
}


void ObjectChin2Exec(Task *task)
{
    Work *work = task->work;
    if (CheckRangeOut(task))
        return;
    if (EitherPlayerWithinSphere(&task->object->position,
                                 10.0f + 45.0f * (1.0f + task->work->scale.x)))
        work->flags |= 0x100;
    else
        work->flags &= ~0x100;
}

void ObjectChin2Disp(Task *task)
{
    Work *work = task->work;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateEx(&work->angles, 0);
    njSetTexture(dry_lagoon_lagoon_stone_prop_assets_texture_list_2);
    if (dry_lagoon_stg18_d_8_signed_words)
        DrawUniformChunkDirect(dry_lagoon_lagoon_stone_prop_assets_pad_render_records_2.model,
                               1.0f + task->work->scale.x);
    else
        RunTriggeredAnimationDrawModel(&dry_lagoon_lagoon_stone_prop_assets_chunk_model_2,
                                       1.0f + task->work->scale.x);
    njPopMatrixEx();
    OffControl3D(0x2400);
}
/* Original scalar pool includes the allocated trailing zero word. */

const float stg18D_8_scalar_tail = 0;

int dry_lagoon_stg18_d_8_signed_words;

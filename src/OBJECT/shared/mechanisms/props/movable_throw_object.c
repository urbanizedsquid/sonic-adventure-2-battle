#include "assets/stg28D/movable_throw_object.inc"

struct task;

#include <MAIN/minimal_api.h>
struct task;
extern void InitializeMovableContact(struct task *);
/* Manage a movable object through held, thrown, collision and idle-fade
   states, with a one-time placement reward and translucent rendering. */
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
typedef struct Entry {
    unsigned int unknown;
    unsigned int attributes;
    unsigned char rest[40];
} Entry;
typedef struct Collision {
    unsigned char prefix[4];
    unsigned short flags;
    unsigned char pad6[6];
    Entry *entries;
} Collision;
typedef struct Work {
    signed char mode;
    signed char state;
    unsigned char pad2;
    unsigned char variant;
    signed short flags;
    unsigned short timer;
    Angles angle;
    Vector position;
    Vector scale;
    Collision *collision;
} Work;
typedef struct Behavior {
    Vector velocity;
    unsigned char padC[0x24];
    int modelFlags;
} Behavior;
typedef struct Movement {
    unsigned char prefix[0x60];
    unsigned int flags;
    unsigned char pad64[0x20];
    float gravity;
} Movement;
/* The task slot carries float opacity and is cleared as a pointer. */
typedef union FadeSlot {
    float value;
    void *pointer;
} FadeSlot;
typedef struct Task Task;
struct Task {
    unsigned char prefix[0x10];
    void (*update)(Task *), (*display)(Task *), (*destroy)(Task *);
    unsigned char pad1C[0x14];
    void *placement;
    Work *work;
    Behavior *behavior;
    Movement *movement;
    FadeSlot fade;
};
typedef struct Player {
    unsigned char prefix[0x94];
    Task *heldTask;
} Player;
extern Player *playerpwp[];
extern Work *playertwp[];
extern unsigned char throwable_object_initial_collision_shapes[];
extern unsigned char sand_ocean_opacity_chunk_textures[];
extern unsigned char sandocean_savepoint_and_spring_texture_chunk_model[];
extern unsigned char opacity_chunk_small_scale_collision_shape[];
extern int CheckRangeOut(Task *);
extern int EitherPlayerWithinSphere(Vector *, float);
extern int rand(void);
extern signed char GetSetObjectUserFlag(Task *);
extern void CCL_Init(Task *, void *, int, int);
extern void ReleaseMovableContact(Task *);
extern void CCL_Entry(Task *);
extern void SetConditionFlag(Task *, int);
extern void DeadOut(Task *);
extern void FreeTask(Task *);
extern void UpdateMovableObjectPush(Task *);
extern void njSetTexture(void *);
extern void njPushMatrixEx(void);
extern void njTranslateEx(Vector *);
extern void njRotateY(void *, int);
extern void njCnkDrawDirectModel(void *);
extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void OffControl3D(int);
extern void OnControl3D(int);
extern void gjSetRenderControlMask(int, int);
extern void constant_material_set(float, float, float, float);
extern void LoadConstantAttr(void);
extern void LoadControl3D(void);
extern void njPopMatrixEx(void);
typedef struct Scalar {
    float value;
} Scalar;
extern const Scalar shared_movable_throw_object_scalar_records_1,
    shared_movable_throw_object_scalar_records_2, shared_movable_throw_object_scalar_records_3,
    shared_movable_throw_object_scalar_records_4, shared_movable_throw_object_scalar_records_5,
    shared_movable_throw_object_scalar_records_6, shared_movable_throw_object_scalar_records_7;
typedef union AlignedScalar {
    float value;
    double alignment;
} AlignedScalar;
extern const AlignedScalar shared_movable_throw_object_aligned_scalar_records;
void ObjectSkullDest(Task *);
void MovableObjectUpdate(Task *);
void CarryableRewardPropDisp(Task *);
void MovableThrowObjectCollisionExec(Task *);
void MovableObjectInitialize(Task *task)
{
    Work *work = task->work;
    Behavior *behavior = task->behavior;
    task->display = CarryableRewardPropDisp;
    task->update = MovableObjectUpdate;
    task->destroy = ObjectSkullDest;
    work->state = 0;
    work->variant = work->angle.z & 0xFF;
    CCL_Init(task, throwable_object_initial_collision_shapes, 3, 4);
    work->collision->entries[0].attributes |= 0x10;
    work->collision->entries[1].attributes |= 0x10;
    work->collision->entries[2].attributes &= ~0x10;
    InitializeMovableContact((struct task *)task);
    if (task->movement) {
        task->movement->gravity = 0.1f;
        task->movement->flags |= 0x10;
    }
    work->state = 2;
    task->fade.value = 1.0f;
    behavior->modelFlags = 0x1300;
}

const Scalar shared_movable_throw_object_scalar_records_1 = {
    ASSET_shared_movable_throw_object_scalar_records_1};
void MovableObjectStart(struct task *tp)
#define MOVABLE_START_TASK ((Task *)tp)
#define MOVABLE_START_WORK Work *work = ((Task *)tp)->work
#define MOVABLE_START_STATE work->state
#define MOVABLE_START_COLLISION work->collision
#define MOVABLE_START_COLLISION_ATTR(index) work->collision->entries[index].attributes
{
    MOVABLE_START_WORK;
    if (!CheckRangeOut(MOVABLE_START_TASK)) {
        MovableObjectInitialize(MOVABLE_START_TASK);
        MOVABLE_START_STATE = 0;
        if (MOVABLE_START_COLLISION) {
            MOVABLE_START_COLLISION_ATTR(0) &= ~0x10;
            MOVABLE_START_COLLISION_ATTR(1) &= ~0x10;
            MOVABLE_START_COLLISION_ATTR(2) |= 0x10;
        }
    }
}
#undef MOVABLE_START_COLLISION_ATTR
#undef MOVABLE_START_COLLISION
#undef MOVABLE_START_STATE
#undef MOVABLE_START_WORK
#undef MOVABLE_START_TASK

void ObjectSkullDest(Task *task)
{
    ReleaseMovableContact( task );
     task->fade.pointer = 0;
}


int FindPlayerHoldingMovableObject(Task *task)
{
    int i;
    Player **slots = playerpwp;
    for (i = 0; i < 2; i++, slots++) {
        if (*slots && (*slots)->heldTask == task)
            return i;
    }
    return -1;
}

void MovableObjectUpdate(Task *task)
{
    unsigned char unusedFrame[8];
    Behavior *behavior = task->behavior;
    Work *work = task->work;
    if (CheckRangeOut(task))
        return;
    switch (work->state) {
    case 1:
        if ((!work->timer && behavior->velocity.y < 0.0f) || (work->timer && !--work->timer)) {
            work->timer = 0;
            work->state = 0;
            work->collision->entries[0].attributes &= ~0x10;
            work->collision->entries[1].attributes &= ~0x10;
            work->collision->entries[2].attributes |= 0x10;
            return;
        }
        behavior->velocity.y *= shared_movable_throw_object_scalar_records_2.value;
        behavior->velocity.z *= shared_movable_throw_object_scalar_records_2.value;
        behavior->velocity.x *= shared_movable_throw_object_scalar_records_2.value;
        behavior->velocity.y -= 0.1f;
        work->position.y += behavior->velocity.y;
        work->position.x += behavior->velocity.x;
        work->position.z += behavior->velocity.z;
        CCL_Entry(task);
        return;
    case 2:
        if (work->collision->flags & 1) {
            behavior->velocity.y = shared_movable_throw_object_scalar_records_3.value;
            work->state = 1;
        }
        work->collision->entries[2].attributes &= ~0x10;
        CCL_Entry(task);
        return;
    }
    if (work->flags & 0x8000) {
        int player;
        task->fade.value = 1.0f;
        player = FindPlayerHoldingMovableObject(task);
        if (player >= 0) {
            work->angle.y = 0x4000 - playertwp[player]->angle.y;
            if (task->placement && !GetSetObjectUserFlag(task)) {
                SetConditionFlag(task, 1);
                if (work->variant & 0xF0) {
                    float chance = (float)((unsigned char)(work->variant & 0xF0) >> 4);
                    chance *= 0.1f;
                    if (shared_movable_throw_object_scalar_records_1.value * (float)rand() <
                        shared_movable_throw_object_scalar_records_4.value + chance)
                        CreateResourceMinimalDrop(
                            work->position.x,
                            shared_movable_throw_object_scalar_records_5.value + work->position.y,
                            work->position.z, (work->variant & 15) % 3);
                }
            }
        }
        work->timer = 0;
    } else if (work->timer < 2880) {
        ++work->timer;
        task->fade.value = 1.0f;
    } else if (!EitherPlayerWithinSphere(&work->position,
                                         shared_movable_throw_object_scalar_records_6.value)) {
        if (task->fade.value <= shared_movable_throw_object_scalar_records_7.value) {
            if (task->placement) {
                DeadOut(task);
                return;
            } else {
                FreeTask(task);
                return;
            }
        }
        task->fade.value -= shared_movable_throw_object_aligned_scalar_records.value;
        if (task->fade.value < 0.0f)
            task->fade.value = 0.0f;
    } else
        task->fade.value = 1.0f;
    UpdateMovableObjectPush(task);
}

const Scalar shared_movable_throw_object_scalar_records_2 = {
    ASSET_shared_movable_throw_object_scalar_records_2};
const Scalar shared_movable_throw_object_scalar_records_3 = {
    ASSET_shared_movable_throw_object_scalar_records_3};
const Scalar shared_movable_throw_object_scalar_records_4 = {
    ASSET_shared_movable_throw_object_scalar_records_4};
const Scalar shared_movable_throw_object_scalar_records_5 = {
    ASSET_shared_movable_throw_object_scalar_records_5};
const Scalar shared_movable_throw_object_scalar_records_6 = {
    ASSET_shared_movable_throw_object_scalar_records_6};
const Scalar shared_movable_throw_object_scalar_records_7 = {
    ASSET_shared_movable_throw_object_scalar_records_7};
void CarryableRewardPropDisp(Task *task)
{
    Work *work = task->work;
    njSetTexture(sand_ocean_opacity_chunk_textures);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->angle.y);
    if (task->fade.value >= 1.0f)
        njCnkDrawDirectModel(sandocean_savepoint_and_spring_texture_chunk_model);
    else {
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(255, 0x800);
        constant_material_set(task->fade.value, 1.0f, 1.0f, 1.0f);
        njCnkDrawDirectModel(sandocean_savepoint_and_spring_texture_chunk_model);
        LoadConstantAttr();
        LoadControl3D();
    }
    njPopMatrixEx();
}

void MovableThrowObjectCollisionExec(Task *task)
{
    Work *work = task->work;
    if (!CheckRangeOut(task) && work->scale.x < 1.0f)
        CCL_Entry(task);
}

void OpacityChunkInitialize(struct task *tp)
{
    Work *work = ((Task *)tp)->work;
    if (!CheckRangeOut(((Task *)tp))) {
        ((Task *)tp)->display = CarryableRewardPropDisp;
        ((Task *)tp)->update = MovableThrowObjectCollisionExec;
        ((Task *)tp)->destroy = ObjectSkullDest;
        ((Task *)tp)->fade.value = 1.0f;
        if (work->scale.x < 1.0f)
            CCL_Init(((Task *)tp), opacity_chunk_small_scale_collision_shape, 1, 4);
    }
}
/* The final float shares eight aligned original bytes with four trailing
   unreferenced zero bytes; its enclosing original type is unknown. */
const AlignedScalar shared_movable_throw_object_aligned_scalar_records = {
    ASSET_shared_movable_throw_object_aligned_scalar_records};

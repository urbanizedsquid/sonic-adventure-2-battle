#include "assets/stg46D/movable_object_initialize.inc"

#include <MAIN/minimal_api.h>
struct task;
extern void InitializeMovableContact(struct task *);
extern void ReleaseMovableContact(struct task *);
extern void UpdateMovableContact(struct task *);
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
    Task *held;
} Player;
extern Player *playerpwp[];
extern Work *playertwp[];
extern unsigned char dry_lagoon_2p_skull_object_models_collision_shapes_01[];
extern unsigned char dry_lagoon_2p_skull_object_models_texture_list[];
extern unsigned char dry_lagoon_2p_skull_object_models_model[];
extern unsigned char dry_lagoon_2p_skull_object_models_collision_shapes_02[];
extern int CheckRangeOut(Task *);
extern int EitherPlayerWithinSphere(Vector *, float);
extern int rand(void);
extern signed char GetSetObjectUserFlag(Task *);
extern void CCL_Init(Task *, void *, int, int);
extern void CCL_Entry(Task *);
extern void SetConditionFlag(Task *, int);
extern void DeadOut(Task *);
extern void FreeTask(Task *);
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
extern const Scalar DryLagoon2pMovableObjectRandomScale, DryLagoon2pMovableObjectDrag,
    DryLagoon2pMovableObjectBounce, DryLagoon2pMovableObjectRewardChance,
    DryLagoon2pMovableObjectRewardHeight, DryLagoon2pMovableObjectFadeRadius,
    DryLagoon2pMovableObjectFadeThreshold;
typedef union AlignedScalar {
    float value;
    double alignment;
} AlignedScalar;
extern const AlignedScalar DryLagoon2pSceneAlignedScalar_02;
void ObjectSkullDest(Task *);
void MovableObjectUpdate(Task *);
void ObjectSkullDisp(Task *);
void MovableObjectStaticUpdate(Task *);
void MovableObjectInitialize(Task *task)
{
    Work *work = task->work;
    Behavior *behavior = task->behavior;
    task->display = ObjectSkullDisp;
    task->update = MovableObjectUpdate;
    task->destroy = ObjectSkullDest;
    work->state = 0;
    work->variant = work->angle.z & 0xFF;
    CCL_Init(task, dry_lagoon_2p_skull_object_models_collision_shapes_01, 3, 4);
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

const Scalar DryLagoon2pMovableObjectRandomScale = {ASSET_DryLagoon2pMovableObjectRandomScale};
void MovableObjectStart(Task *task)
{
    Work *work = task->work;
    if (!CheckRangeOut(task)) {
        MovableObjectInitialize(task);
        work->state = 0;
        if (work->collision) {
            work->collision-> entries [0]. attributes  &= ~ 0x10 ;
            work->collision-> entries [1]. attributes  &= ~ 0x10 ;
            work->collision-> entries [2]. attributes  |=  0x10 ;
        }
    }
}

void ObjectSkullDest(Task *task)
{
    ReleaseMovableContact((struct task *)task);
    task->fade.pointer = 0;
}


int MovableObjectGetHolder(Task *task)
{
    Player **player = playerpwp;
    int i;
    for (i = 0; i < 2; ++i, ++player)
        if (*player && (*player)->held == task)
            return i;
    return -1;
}

/** Bounces loose skulls, rewards a first pickup by chance, and fades unattended skulls. */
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
        behavior->velocity.y *= DryLagoon2pMovableObjectDrag.value;
        behavior->velocity.z *= DryLagoon2pMovableObjectDrag.value;
        behavior->velocity.x *= DryLagoon2pMovableObjectDrag.value;
        behavior->velocity.y -= 0.1f;
        work->position.y += behavior->velocity.y;
        work->position.x += behavior->velocity.x;
        work->position.z += behavior->velocity.z;
        CCL_Entry(task);
        return;
    case 2:
        if (work->collision->flags & 1) {
            behavior->velocity.y = DryLagoon2pMovableObjectBounce.value;
            work->state = 1;
        }
        work->collision->entries[2].attributes &= ~0x10;
        CCL_Entry(task);
        return;
    }
    if (work->flags & 0x8000) {
        int player;
        task->fade.value = 1.0f;
        player = MovableObjectGetHolder(task);
        if (player >= 0) {
            work->angle.y = 0x4000 - playertwp[player]->angle.y;
            if (task->placement && !GetSetObjectUserFlag(task)) {
                SetConditionFlag(task, 1);
                if (work->variant & 0xF0) {
                    float chance = (float)((unsigned char)(work->variant & 0xF0) >> 4);
                    chance *= 0.1f;
                    if (DryLagoon2pMovableObjectRandomScale.value * (float)rand() <
                        DryLagoon2pMovableObjectRewardChance.value + chance)
                        CreateResourceMinimalDrop(work->position.x,
                                                  DryLagoon2pMovableObjectRewardHeight.value +
                                                      work->position.y,
                                                  work->position.z, (work->variant & 15) % 3);
                }
            }
        }
        work->timer = 0;
    } else if (work->timer < 2880) {
        ++work->timer;
        task->fade.value = 1.0f;
    } else if (!EitherPlayerWithinSphere(&work->position,
                                         DryLagoon2pMovableObjectFadeRadius.value)) {
        if (task->fade.value <= DryLagoon2pMovableObjectFadeThreshold.value) {
            if (task->placement) {
                DeadOut(task);
                return;
            } else {
                FreeTask(task);
                return;
            }
        }
        task->fade.value -= DryLagoon2pSceneAlignedScalar_02.value;
        if (task->fade.value < 0.0f)
            task->fade.value = 0.0f;
    } else
        task->fade.value = 1.0f;
    UpdateMovableContact((struct task *)task);
}

const Scalar DryLagoon2pMovableObjectDrag = {ASSET_DryLagoon2pMovableObjectDrag};
const Scalar DryLagoon2pMovableObjectBounce = {ASSET_DryLagoon2pMovableObjectBounce};
const Scalar DryLagoon2pMovableObjectRewardChance = {ASSET_DryLagoon2pMovableObjectRewardChance};
const Scalar DryLagoon2pMovableObjectRewardHeight = {ASSET_DryLagoon2pMovableObjectRewardHeight};
const Scalar DryLagoon2pMovableObjectFadeRadius = {ASSET_DryLagoon2pMovableObjectFadeRadius};
const Scalar DryLagoon2pMovableObjectFadeThreshold = {ASSET_DryLagoon2pMovableObjectFadeThreshold};
void ObjectSkullDisp(Task *task)
{
    Work *work = task->work;
    njSetTexture(dry_lagoon_2p_skull_object_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->angle.y);
    if (task->fade.value >= 1.0f)
        njCnkDrawDirectModel(dry_lagoon_2p_skull_object_models_model);
    else {
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(255, 0x800);
        constant_material_set(task->fade.value, 1.0f, 1.0f, 1.0f);
        njCnkDrawDirectModel(dry_lagoon_2p_skull_object_models_model);
        LoadConstantAttr();
        LoadControl3D();
    }
    njPopMatrixEx();
}

void MovableObjectStaticUpdate(Task *task)
{
    Work *work = task->work;
    if (!CheckRangeOut(task) && work->scale.x < 1.0f)
        CCL_Entry(task);
}

void ObjectSkull(Task *task)
{
    Work *work = task->work;
    if (!CheckRangeOut(task)) {
        task->display = ObjectSkullDisp;
        task->update = MovableObjectStaticUpdate;
        task->destroy = ObjectSkullDest;
        task->fade.value = 1.0f;
        if (work->scale.x < 1.0f)
            CCL_Init(task, dry_lagoon_2p_skull_object_models_collision_shapes_02, 1, 4);
    }
}
/* The final float shares eight aligned original bytes with four trailing
   unreferenced zero bytes; its enclosing original type is unknown. */
const AlignedScalar DryLagoon2pSceneAlignedScalar_02 = {ASSET_DryLagoon2pSceneAlignedScalar_02};

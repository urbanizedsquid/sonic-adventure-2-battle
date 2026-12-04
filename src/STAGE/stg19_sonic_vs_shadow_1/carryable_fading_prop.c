/** Carryable props for the rival arena, with moving and held states and fading display. */
#include "assets/stg19D/carryable_fading_prop.inc"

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
    Task *held;
} Player;
extern Player *playerpwp[];
extern Work *playertwp[];
extern unsigned char sonic_shadow_2p_skull_object_models_collision_shapes_01[];
extern unsigned char sonic_shadow_2p_skull_object_models_texture_list[];
extern unsigned char sonic_shadow_2p_skull_object_models_model[];
extern unsigned char sonic_shadow_2p_skull_object_models_collision_shapes_02[];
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
extern const Scalar sonicvsshadow_carryable_fading_prop_float_value,
    sonic_shadow_carryable_prop_motion_damping, sonic_shadow_movable_object_update_float_two,
    sonicvsshadow_carryable_fading_prop_float_value_2, sonic_shadow_movable_object_update_float_three,
    sonic_shadow_carryable_prop_fade_keepalive_radius, sonic_shadow_carryable_prop_minimum_opacity;
typedef union AlignedScalar {
    float value;
    double alignment;
} AlignedScalar;
extern const AlignedScalar sonic_shadow_carryable_fading_prop_aligned_scalar_records;
void CarryableFadingPropDestroy(Task *);
void MovableObjectUpdate(Task *);
void CarryableFadingPropDisplay(Task *);
void CarryableFadingPropCollisionExec(Task *);
void MovableObjectInitialize(Task *task)
{
    Work *work = task->work;
    Behavior *behavior = task->behavior;
    task->display = CarryableFadingPropDisplay;
    task->update = MovableObjectUpdate;
    task->destroy = CarryableFadingPropDestroy;
    work->state = 0;
    work->variant = work->angle.z & 0xFF;
    CCL_Init(task, sonic_shadow_2p_skull_object_models_collision_shapes_01, 3, 4);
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

const Scalar sonicvsshadow_carryable_fading_prop_float_value = {
    ASSET_lbl_19_rodata_A80};
void ObjectPskull(Task *task)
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

void CarryableFadingPropDestroy(Task *task)
{
    ReleaseMovableContact( task );
     task->fade.pointer = 0;
}


int CarryableFadingPropGetHolder(Task *task)
{
    Player **player = playerpwp;
    int i;
    for (i = 0; i < 2; ++i, ++player)
        if (*player && (*player)->held == task)
            return i;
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
        behavior->velocity.y *= sonic_shadow_carryable_prop_motion_damping.value;
        behavior->velocity.z *= sonic_shadow_carryable_prop_motion_damping.value;
        behavior->velocity.x *= sonic_shadow_carryable_prop_motion_damping.value;
        behavior->velocity.y -= 0.1f;
        work->position.y += behavior->velocity.y;
        work->position.x += behavior->velocity.x;
        work->position.z += behavior->velocity.z;
        CCL_Entry(task);
        return;
    case 2:
        if (work->collision->flags & 1) {
            behavior->velocity.y = sonic_shadow_movable_object_update_float_two.value;
            work->state = 1;
        }
        work->collision->entries[2].attributes &= ~0x10;
        CCL_Entry(task);
        return;
    }
    if (work->flags & 0x8000) {
        int player;
        task->fade.value = 1.0f;
        player = CarryableFadingPropGetHolder(task);
        if (player >= 0) {
            work->angle.y = 0x4000 - playertwp[player]->angle.y;
            if (task->placement && !GetSetObjectUserFlag(task)) {
                SetConditionFlag(task, 1);
                if (work->variant & 0xF0) {
                    float chance = (float)((unsigned char)(work->variant & 0xF0) >> 4);
                    chance *= 0.1f;
                    if (sonicvsshadow_carryable_fading_prop_float_value.value *
                            (float)rand() <
                        sonicvsshadow_carryable_fading_prop_float_value_2.value + chance)
                        CreateResourceMinimalDrop(
                            work->position.x,
                            sonic_shadow_movable_object_update_float_three.value + work->position.y,
                            work->position.z, (work->variant & 15) % 3);
                }
            }
        }
        work->timer = 0;
    } else if (work->timer < 2880) {
        ++work->timer;
        task->fade.value = 1.0f;
    } else if (!EitherPlayerWithinSphere(&work->position,
                                         sonic_shadow_carryable_prop_fade_keepalive_radius.value)) {
        if (task->fade.value <= sonic_shadow_carryable_prop_minimum_opacity.value) {
            if (task->placement) {
                DeadOut(task);
                return;
            } else {
                FreeTask(task);
                return;
            }
        }
        task->fade.value -= sonic_shadow_carryable_fading_prop_aligned_scalar_records.value;
        if (task->fade.value < 0.0f)
            task->fade.value = 0.0f;
    } else
        task->fade.value = 1.0f;
    UpdateMovableObjectPush(task);
}

const Scalar sonic_shadow_carryable_prop_motion_damping = {
    ASSET_lbl_19_rodata_A90};
const Scalar sonic_shadow_movable_object_update_float_two = {
    ASSET_sonic_shadow_movable_object_update_float_two};
const Scalar sonicvsshadow_carryable_fading_prop_float_value_2 = {
    ASSET_lbl_19_rodata_A98};
const Scalar sonic_shadow_movable_object_update_float_three = {
    ASSET_sonic_shadow_movable_object_update_float_three};
const Scalar sonic_shadow_carryable_prop_fade_keepalive_radius = {
    ASSET_lbl_19_rodata_AA0};
const Scalar sonic_shadow_carryable_prop_minimum_opacity = {
    ASSET_lbl_19_rodata_AA4};
void CarryableFadingPropDisplay(Task *task)
{
    Work *work = task->work;
    njSetTexture(sonic_shadow_2p_skull_object_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->angle.y);
    if (task->fade.value >= 1.0f)
        njCnkDrawDirectModel(sonic_shadow_2p_skull_object_models_model);
    else {
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(255, 0x800);
        constant_material_set(task->fade.value, 1.0f, 1.0f, 1.0f);
        njCnkDrawDirectModel(sonic_shadow_2p_skull_object_models_model);
        LoadConstantAttr();
        LoadControl3D();
    }
    njPopMatrixEx();
}

void CarryableFadingPropCollisionExec(Task *task)
{
    Work *work = task->work;
    if (!CheckRangeOut(task) && work->scale.x < 1.0f)
        CCL_Entry(task);
}

void CarryableFadingPropInit(Task *task)
{
    Work *work = task->work;
    if (!CheckRangeOut(task)) {
        task->display = CarryableFadingPropDisplay;
        task->update = CarryableFadingPropCollisionExec;
        task->destroy = CarryableFadingPropDestroy;
        task->fade.value = 1.0f;
        if (work->scale.x < 1.0f)
            CCL_Init(task, sonic_shadow_2p_skull_object_models_collision_shapes_02, 1, 4);
    }
}
/* The final float shares eight aligned original bytes with four trailing
   unreferenced zero bytes; its enclosing original type is unknown. */
const AlignedScalar sonic_shadow_carryable_fading_prop_aligned_scalar_records = {
    ASSET_sonic_shadow_carryable_fading_prop_aligned_scalar_records};

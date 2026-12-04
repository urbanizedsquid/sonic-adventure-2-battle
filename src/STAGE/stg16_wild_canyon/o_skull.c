#include "src/STAGE/stg16_wild_canyon/assets/opacity_chunk_model.inc"

/** Skulls can be carried and thrown, and some placements can drop a reward when first picked up. */
#include "assets/stg16D/o_skull.inc"

#include <samt/core.h>
#include <samt/sonic/c_colli/ccl_info.h>
extern CCL_INFO wild_canyon_chunk_display_collision_collision_shapes[3];

extern char wild_canyon_object_skull_obj_text[];
extern NJS_TEXLIST wild_canyon_opacity_chunk_model_texture_lists;
extern NJS_CNK_MODEL wild_canyon_opacity_chunk_model;
extern CCL_INFO wild_canyon_skull_collision_settings_collision_shapes;

#define SkullStaticCollision (&wild_canyon_skull_collision_settings_collision_shapes)
#define SkullTextures (&wild_canyon_opacity_chunk_model_texture_lists)
#define SkullModel (&wild_canyon_opacity_chunk_model)

#include <MAIN/minimal_api.h>
struct task;
extern void InitializeMovableContact(struct task *);
/* Liftable object lifecycle: initialization, thrown motion, player attachment,
 * expiry fading and drawing. Opaque layouts/names follow observed accesses. */
typedef NJS_VECTOR Vector;
typedef struct Angles {
    int x;
    int y;
    int z;
} Angles;
typedef struct Shape {
    unsigned prefix;
    unsigned flags;
    unsigned char gap08[40];
} Shape;
typedef struct Collision {
    unsigned char prefix[4];
    unsigned short flags;
    unsigned char gap06[6];
    Shape *shapes;
} Collision;
typedef struct Work {
    signed char mode;
    signed char state;
    signed char substate;
    unsigned char options;
    short flags;
    unsigned short timer;
    Angles angle;
    Vector position;
    Vector scale;
    Collision *collision;
} Work;
typedef struct Enemy {
    Vector velocity;
    unsigned char gap0C[36];
    unsigned flags;
} Enemy;
typedef struct Shadow {
    unsigned char gap00[0x60];
    unsigned flags;
    unsigned char gap64[0x20];
    float radius;
} Shadow;
typedef struct Task Task;
struct Task {
    unsigned char gap00[0x10];
    void (*main)(Task *);
    void (*display)(Task *);
    void (*destroy)(Task *);
    unsigned char gap1C[0x14];
    void *entry;
    Work *work;
    Enemy *enemy;
    Shadow *shadow;
    union {
        float alpha;
        unsigned storage;
    } fade;
};
typedef struct Player {
    unsigned char gap00[0x94];
    Task *heldTask;
} Player;
extern Player *playerpwp[];
extern Work *playertwp[];
extern Task *CreateElementalTask(int, int, void (*)(Task *), void *);
extern int CheckRangeOut(Task *);
extern int rand(void);
extern int EitherPlayerWithinSphere(Vector *, float);
extern signed char GetSetObjectUserFlag(Task *);
extern void CCL_Init(Task *, void *, int, int);
extern void CCL_Entry(Task *);
extern void ReleaseMovableContact(Task *);
extern void UpdateMovableObjectPush(Task *);
extern void SetConditionFlag(Task *, int);
extern void DeadOut(Task *);
extern void FreeTask(Task *);
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmatrix.h>
#include <MAIN/scene_draw_api.h>
extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void OffControl3D(unsigned);
extern void OnControl3D(unsigned);
extern void gjSetRenderControlMask(int, int);
extern void constant_material_set(float, float, float, float);
extern void LoadConstantAttr(void);
extern void LoadControl3D(void);
void ObjectSkullDisp(Task *);
void MovableObjectUpdate(Task *);
void ObjectSkullDest(Task *);
void StaticSkullExec(Task *);
void MovableObjectInitialize(Task *task)
{
    Work *work = task->work;
    Enemy *enemy = task->enemy;
    task->display = ObjectSkullDisp;
    task->main = MovableObjectUpdate;
    task->destroy = ObjectSkullDest;
    work->state = 0;
    work->options = (unsigned char)work->angle.z;
    CCL_Init(task, wild_canyon_chunk_display_collision_collision_shapes, 3, 4);
    work->collision->shapes[0].flags |= 16;
    work->collision->shapes[1].flags |= 16;
    work->collision->shapes[2].flags &= ~16;
    InitializeMovableContact((struct task *)task);
    if (task->shadow) {
        task->shadow->radius = 0.1f;
        task->shadow->flags |= 16;
    }
    work->state = 2;
    task->fade.alpha = 1.0f;
    enemy->flags = 0x1300;
}

void ObjectSkullObj(Task *task)
{
    if (!CheckRangeOut(task))
        MovableObjectInitialize(task);
}

void ObjectPskull(Task *task)
#define MOVABLE_START_WORK Work *work = task->work
#define MOVABLE_START_STATE work->state
#define MOVABLE_START_COLLISION work->collision
#define MOVABLE_START_COLLISION_ATTR(index) work->collision->shapes[index].flags
{
    MOVABLE_START_WORK;
    if (!CheckRangeOut(task)) {
        MovableObjectInitialize(task);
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

Task *CreateObjectSkullObj(Vector *position, float verticalSpeed)
{
    Task *task = CreateElementalTask(3, 2, ObjectSkullObj, wild_canyon_object_skull_obj_text);
    if (task) {
        Work *work = task->work;
        Enemy *enemy = task->enemy;
        MovableObjectInitialize(task);
        work->position = *position;
        work->angle.y = (int)(182.04444885253906f * (360.0f * (0.000030517578125f * rand())));
        enemy->velocity.y = verticalSpeed;
        enemy->velocity.x = 0.0f;
        enemy->velocity.z = 0.0f;
        work->state = 1;
    }
    return task;
}

void ObjectSkullDest(Task *task)
{
    ReleaseMovableContact(task);
    task->fade.storage = 0;
}

int SkullFindHoldingPlayer(Task *task)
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
    unsigned char originalUnusedFrame[8]; /* Observed unreferenced low frame interval. */
    Enemy *enemy = task->enemy;
    Work *work = task->work;
    if (CheckRangeOut(task))
        return;
    switch (work->state) {
    case 1:
        if ((work->timer == 0 && enemy->velocity.y < 0.0f) || (work->timer && --work->timer == 0)) {
            work->timer = 0;
            work->state = 0;
            work->collision->shapes[0].flags &= ~16;
            work->collision->shapes[1].flags &= ~16;
            work->collision->shapes[2].flags |= 16;
            return;
        }
        enemy->velocity.y *= 0.99f;
        enemy->velocity.z *= 0.99f;
        enemy->velocity.x *= 0.99f;
        enemy->velocity.y -= 0.1f;
        work->position.y += enemy->velocity.y;
        work->position.x += enemy->velocity.x;
        work->position.z += enemy->velocity.z;
        CCL_Entry(task);
        return;
    case 2:
        if (work->collision->flags & 1) {
            enemy->velocity.y = 2.0f;
            work->state = 1;
        }
        work->collision->shapes[2].flags &= ~16;
        CCL_Entry(task);
        return;
    }
    if (work->flags & 0x8000) {
        int player;
        task->fade.alpha = 1.0f;
        player = SkullFindHoldingPlayer(task);
        if (player >= 0) {
            work->angle.y = 0x4000 - playertwp[player]->angle.y;
            if (task->entry && !GetSetObjectUserFlag(task)) {
                SetConditionFlag(task, 1);
                if (work->options & 0xF0) {
                    unsigned char category = work->options & 0xF0;
                    float chance = (float)(int)(category >> 4);
                    chance *= 0.1f;
                    if (0.000030517578125f * rand() < 0.05f + chance) {
                        float x = work->position.x;
                        float y = 3.0f + work->position.y;
                        float z = work->position.z;
                        int item = work->options & 15;
                        CreateResourceMinimalDrop(x, y, z, item % 3);
                    }
                }
            }
        }
        work->timer = 0;
    } else if (work->timer < 2880) {
        work->timer++;
        task->fade.alpha = 1.0f;
    } else {
        if (!EitherPlayerWithinSphere(&work->position, 50.0f)) {
            if (task->fade.alpha <= 0.01f) {
                if (task->entry) {
                    DeadOut(task);
                    return;
                } else {
                    FreeTask(task);
                    return;
                }
            }
            task->fade.alpha -= 0.01666666753590107f;
            if (task->fade.alpha < 0.0f)
                task->fade.alpha = 0.0f;
        } else
            task->fade.alpha = 1.0f;
    }
    UpdateMovableObjectPush(task);
}

void ObjectSkullDisp(Task *task)
{
    Work *work = task->work;
    njSetTexture(SkullTextures);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->angle.y);
    if (task->fade.alpha >= 1.0f)
        njCnkDrawDirectModel(SkullModel);
    else {
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(255, 0x800);
        constant_material_set(task->fade.alpha, 1.0f, 1.0f, 1.0f);
        njCnkDrawDirectModel(SkullModel);
        LoadConstantAttr();
        LoadControl3D();
    }
    njPopMatrixEx();
}

void StaticSkullExec(Task *task)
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
        task->main = StaticSkullExec;
        task->destroy = ObjectSkullDest;
        task->fade.alpha = 1.0f;
        if (work->scale.x < 1.0f)
            CCL_Init(task, SkullStaticCollision, 1, 4);
    }
}

#undef SkullModel
#undef SkullTextures
#undef SkullStaticCollision

/* The final original scalar shares its eight-byte symbol with four
 * unreferenced zero bytes. Its original declaration is unknown. */
const unsigned stg16D_83_originalUnreferencedStorage = 0;

CCL_INFO wild_canyon_chunk_display_collision_collision_shapes[3] = {
ASSET_wild_canyon_chunk_display_collision_collision_shapes
};

#include "assets/stg16D/wild_canyon_skull_collision_settings_collision_shapes.inc"

char wild_canyon_object_skull_obj_text[15] __attribute__((aligned(4))) = "ObjectSkullObj";

CCL_INFO wild_canyon_skull_collision_settings_collision_shapes = {
ASSET_wild_canyon_skull_collision_settings_collision_shapes
};

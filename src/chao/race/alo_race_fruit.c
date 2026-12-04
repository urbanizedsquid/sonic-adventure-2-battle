#include "assets/ChaoStgRace/alo_race_fruit.inc"

/* Race food pickup: movement, eating, collision, drawing and construction. */
#pragma optimization_level 0
typedef struct Vector {
    float x;
    float y;
    float z;
} Vector;
typedef struct CollisionInfo {
    signed char kind;
    unsigned char form;
    signed char push;
    signed char damage;
    unsigned attr;
    Vector center;
    float a;
    float b;
    float c;
    float d;
    int angle[3];
} CollisionInfo;
typedef struct Movement {
    Vector velocity;
    char reserved[36];
    int flags;
    char reserved2[120];
    float friction;
    char reserved3[24];
    float bounce;
    char reserved4[4];
    float mass;
} Movement;
typedef struct Work {
    signed char mode;
    signed char submode;
    unsigned char reserved;
    unsigned char type;
    short flags;
    unsigned short timer;
    int id;
    int angle[2];
    Vector position;
    char reserved2[12];
    void *collision;
} Work;
typedef struct Shadow {
    char reserved[48];
    float height;
} Shadow;
typedef struct Task Task;
struct Task {
    char reserved[16];
    void (*exec)(Task *), (*display)(Task *), (*destroy)(Task *);
    char reserved2[24];
    Work *work;
    Movement *movement;
    Shadow *shadow;
};
typedef struct Model {
    void *object;
    void *texture;
} Model;
typedef struct Global {
    char reserved[116];
    float shadow_distance;
} Global;
const CollisionInfo ChaostgraceAloRaceFruitCollisionInfoValues[2] = {
    ASSET_ChaostgraceAloRaceFruitCollisionInfoValues};
extern signed char playerActiveStageLightIndex;
extern signed char defaultObjectLightIndex;
extern char texlist_al_race_obj_c_tex[];
extern char chaostgrace_al_race_moving_object_models_object_27[];
extern char ALO_RaceFruitTaskName[];
extern char al_shadow_volume_root_model[];
extern Global ChaoGlobal;
extern void MOV_Control(Task *);
extern void MOV_DetectCollision(Task *);
extern void ALW_CancelEntry(Task *);
extern void FreeTask(Task *);
extern void AL_RaceFruitWait(Task *);
extern void CCL_Entry(Task *);
extern void ALW_Entry(int, Task *, int);
extern void ALW_SetHeldOffset(Task *, float);
extern void ALW_SetHeldRadius(Task *, float);
extern void MOV_SetGravity(Task *, float);
extern void CCL_Init(Task *, const CollisionInfo *, int, int);
extern void ObjectMovableInitialize(Work *, Movement *, int);
extern void ALW_SendCommand(Task *, int);
extern int ALW_IsHeld(Task *);
extern int AL_TraceHoldingPosition(Task *);
extern short ALW_ReceiveCommand(Task *);
extern Task *ALW_IsCommunicationEX(Task *, int);
extern CollisionInfo *CCL_GetInfo(Task *, int);
extern void *AL_IsHitKindWithNum(Task *, int, int);
extern void OnControl3D(int);
extern void OffControl3D(int);
extern void ApplyIndexedLight(int);
extern void njSetTexture(void *);
extern void njPushMatrix(void *);
extern void njPushMatrixEx(void);
extern void njPopMatrixEx(void);
extern void njPopMatrix(int);
extern void njTranslate(void *, float, float, float);
extern void njScale(void *, float, float, float);
extern void njRotateY(void *, int);
extern void njCnkDrawDirectObject(void *);
extern void njCnkDrawModifierModel(void *);
extern Task *CreateElementalTask(int, int, void (*)(Task *), char *);
extern Movement *MOV_Init(Task *);
void AL_RaceFruitMove(Task *task)
{
    Work *work = task->work;
    Movement *movement = task->movement;
    void *collision = work->collision;
    Vector settled_velocity;
    switch (work->submode) {
    case 0:
        work->submode++;
        break;
    }
    MOV_Control(task);
    MOV_DetectCollision(task);
    if (work->flags & 1) {
        settled_velocity.x = 0.0f;
        settled_velocity.y = 0.0f;
        settled_velocity.z = 0.0f;
        work->mode = 1;
        work->submode = 0;
    }
    if (ALW_IsHeld(task)) {
        work->mode = 3;
        work->submode = 0;
    }
}
/** Advance the freshly dropped fruit briefly before enabling its ordinary collision update. */
void AL_RaceFruitDrop(Task *task)
{
    Work *work = task->work;
    Movement *movement = task->movement;
    void *collision = work->collision;
    switch (work->submode) {
    case 0:
        work->submode++;
        break;
    }
    MOV_Control(task);
    if (work->timer++ > 10) {
        work->mode = 2;
        work->submode = 0;
    }
}
/** Shrink the fruit with each timed bite and notify the racer when the last bite is gone. */
void AL_RaceFruitHeld(Task *task)
{
    Work *work = task->work;
    Movement *movement = task->movement;
    Task *communication;
    int command = ALW_ReceiveCommand(task);
    Shadow *shadow;
    float radius;
    switch (work->submode) {
    case 0:
        work->submode++;
        work->timer = 0;
        break;
    }
    switch (command) {
    case 2:
        if (work->timer++ > 60) {
            communication = ALW_IsCommunicationEX(task, 0);
            if (communication != 0)
                shadow = communication->shadow;
            work->timer = 0;
            work->angle[1]--;
            radius = 0.5f * (float)work->angle[1];
            CCL_GetInfo(task, 1)->a = radius;
            ALW_SetHeldRadius(task, 0.5f * (float)work->angle[1]);
            if (work->angle[1] == 0) {
                ALW_SendCommand(task, 4);
                FreeTask(task);
            }
        }
        break;
    }
    AL_TraceHoldingPosition(task);
}

void ALO_RaceFruitExecutor(Task *task)
{
    Work *work = task->work;
    switch (work->mode) {
    case 1:
        AL_RaceFruitWait(task);
        break;
    case 0:
        AL_RaceFruitDrop(task);
        break;
    case 2:
        AL_RaceFruitMove(task);
        break;
    case 3:
        AL_RaceFruitHeld(task);
        break;
    }
    CCL_Entry(task);
}
/** Scale the fruit and its shadow with the number of bites remaining. */
void ALO_RaceFruitDisplay(Task *task)
{
    Work *work = task->work;
    float scale;
    ApplyIndexedLight(playerActiveStageLightIndex);
    scale = 0.3f + 0.3f * (float)work->angle[1];
    njSetTexture(texlist_al_race_obj_c_tex);
    njPushMatrix(0);
    njTranslate(0, work->position.x, work->position.y, work->position.z);
    njTranslate(0, 0.0f, 0.8f + 0.55f * scale, 0.0f);
    if (work->angle[1] > 0) {
        njRotateY(0, work->angle[0]);
        njPushMatrixEx();
        njScale(0, scale, scale, scale);
        if (AL_IsHitKindWithNum(task, 1, 150) != 0)
            OnControl3D(9216);
        njCnkDrawDirectObject(chaostgrace_al_race_moving_object_models_object_27);
        OffControl3D(9216);
        njPopMatrixEx();
        if (task->shadow->height < ChaoGlobal.shadow_distance) {
            if (AL_IsHitKindWithNum(task, 1, 150) != 0)
                njTranslate(0, 0.0f, -1.85f, 0.0f);
            else
                njTranslate(0, 0.0f, -1.0f, 0.0f);
            njScale(0, scale, 0.7f, scale);
            njCnkDrawModifierModel(al_shadow_volume_root_model);
        }
    }
    njPopMatrix(1);
    ApplyIndexedLight(defaultObjectLightIndex);
}

void ALO_RaceFruitDestroy(Task *task)
{
    ALW_CancelEntry(task);
}


void ALO_RaceFruit(Task *task)
{
    Work *work = task->work;
    CCL_Init(task, ChaostgraceAloRaceFruitCollisionInfoValues, 2, 5);
    ObjectMovableInitialize(work, task->movement, 10);
    task->exec = ALO_RaceFruitExecutor;
    task->destroy = ALO_RaceFruitDestroy;
    task->display = ALO_RaceFruitDisplay;
    work->mode = 0;
    work->submode = 0;
    ALW_Entry(3, task, 0);
    ALW_SetHeldOffset(task, 1.0f);
    ALW_SetHeldRadius(task, 2.0f);
    work->angle[1] = 4;
}

Task *ALO_RaceFruitCreate(Vector *position, int angle, Vector *velocity)
{
    register Movement *movement;
    register Task *task;
    Work *work;
    task = CreateElementalTask(2, 4, ALO_RaceFruit, ALO_RaceFruitTaskName);
    work = task->work;
    movement = MOV_Init(task);
    work->position = *position;
    work->angle[0] = angle;
    if (velocity != 0)
        movement->velocity = *velocity;
    MOV_SetGravity(task, -0.05f);
    movement->friction = 3.0f;
    movement->bounce = 0.8f;
    movement->mass = 0.7f;
    movement->flags = 3328;
    return task;
}

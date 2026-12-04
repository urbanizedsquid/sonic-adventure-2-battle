#include "assets/ChaoStgRace/alo_race_karitoy.inc"

/* Race pickup: physics, carrying, model drawing and randomized construction. */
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
const CollisionInfo ChaostgraceAloRaceKaritoyCollisionInfo = {
    ASSET_ChaostgraceAloRaceKaritoyCollisionInfo};
extern signed char playerActiveStageLightIndex;
extern signed char defaultObjectLightIndex;
extern Model chao_stg_race_alo_race_kari_toy_displayer_pointer_table[];
extern char ALO_RaceKariToyTaskName[];
extern char al_shadow_volume_root_model[];
extern int ChaoRaceKarimonoQuestionIndex;
extern Global ChaoGlobal;
extern void MOV_Control(Task *);
extern void MOV_DetectCollision(Task *);
extern void ALW_CancelEntry(Task *);
extern void FreeTask(Task *);
extern void ALO_RaceRecreateKariToy(int);
extern void ALO_RaceKariToyIdle(Task *);
extern void CCL_Entry(Task *);
extern void ALW_Entry(int, Task *, int);
extern void ALW_SetHeldOffset(Task *, float);
extern void ALW_SetHeldRadius(Task *, float);
extern void MOV_SetGravity(Task *, float);
extern void CCL_Init(Task *, const CollisionInfo *, int, int);
extern void ObjectMovableInitialize(Work *, Movement *, int);
extern int ALW_IsHeld(Task *);
extern int AL_TraceHoldingPosition(Task *);
extern int rand(void);
extern short ALW_ReceiveCommand(Task *);
extern void *AL_IsHitKindWithNum(Task *, int, int);
extern void ApplyIndexedLight(int);
extern void njSetTexture(void *);
extern void njPushMatrix(void *);
extern void njPushMatrixEx(void);
extern void njPopMatrixEx(void);
extern void njPopMatrix(int);
extern void njTranslateEx(Vector *);
extern void njTranslate(void *, float, float, float);
extern void njScale(void *, float, float, float);
extern void njRotateY(void *, int);
extern void njCnkDrawDirectObject(void *);
extern void njCnkDrawModifierModel(void *);
extern Task *CreateElementalTask(int, int, void (*)(Task *), char *);
extern Movement *MOV_Init(Task *);
extern int CCL_IsPushed(Task *);

void ALO_RaceKariToyIdle(Task *tp)
{
    register Work *work = tp->work;

    void *collision = work->collision;

    switch (work->submode) {
    case 0:
        work->submode++;
        break;
    }
    if (CCL_IsPushed(tp)) {
        work->mode = 2;
        work->submode = 0;
    }
    if (ALW_IsHeld(tp)) {
        work->mode = 3;
        work->submode = 0;
    }
}

void ALO_RaceKariToyMove(Task *task)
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

void ALO_RaceKariToyWait(Task *task)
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
    if (ALW_IsHeld(task)) {
        work->mode = 3;
        work->submode = 0;
    }
}
/** Follow the racer's grip, then respawn the item at its original slot when released. */
void ALO_RaceKariToyHeld(Task *task)
{
    Work *work = task->work;
    Movement *movement = task->movement;
    int command = ALW_ReceiveCommand(task);
    switch (work->submode) {
    case 0:
        work->submode++;
        work->timer = 0;
        break;
    }
    if (!AL_TraceHoldingPosition(task)) {
        FreeTask(task);
        ALO_RaceRecreateKariToy(work->id);
    }
}
/** Keep collision active while the item is loose and update its grip position while carried. */
void ALO_RaceKariToyExecutor(Task *task)
{
    Work *work = task->work;
    switch (work->mode) {
    case 1:
        ALO_RaceKariToyIdle(task);
        CCL_Entry(task);
        break;
    case 0:
        ALO_RaceKariToyWait(task);
        CCL_Entry(task);
        break;
    case 2:
        ALO_RaceKariToyMove(task);
        CCL_Entry(task);
        break;
    case 3:
        ALO_RaceKariToyHeld(task);
        break;
    }
}

void ALO_RaceKariToyDisplayer(Task *task)
{
    Work *work = task->work;
    ApplyIndexedLight(playerActiveStageLightIndex);
    njSetTexture(chao_stg_race_alo_race_kari_toy_displayer_pointer_table[task->work->type].texture);
    njPushMatrix(0);
    njTranslateEx(&work->position);
    njTranslate(0, 0.0f, 1.3f, 0.0f);
    njRotateY(0, work->angle[0]);
    njPushMatrixEx();
    if (work->type == 0)
        njScale(0, 1.8f, 1.8f, 1.8f);
    njCnkDrawDirectObject(
        chao_stg_race_alo_race_kari_toy_displayer_pointer_table[task->work->type].object);
    njPopMatrixEx();
    if (task->shadow->height < ChaoGlobal.shadow_distance) {
        if (AL_IsHitKindWithNum(task, 1, 150) != 0)
            njTranslate(0, 0.0f, -1.85f, 0.0f);
        else
            njTranslate(0, 0.0f, -1.0f, 0.0f);
        njScale(0, 1.4f, 0.7f, 1.4f);
        njCnkDrawModifierModel(al_shadow_volume_root_model);
    }
    njPopMatrix(1);
    ApplyIndexedLight(defaultObjectLightIndex);
}

void ALO_RaceKariToyDestructor(Task *task)
{
    ALW_CancelEntry(task);
}


void ALO_RaceKariToy(Task *task)
{
    Work *work = task->work;
    CCL_Init(task, &ChaostgraceAloRaceKaritoyCollisionInfo, 1, 5);
    ObjectMovableInitialize(work, task->movement, 10);
    task->exec = ALO_RaceKariToyExecutor;
    task->destroy = ALO_RaceKariToyDestructor;
    task->display = ALO_RaceKariToyDisplayer;
    work->mode = 0;
    work->submode = 0;
    ALW_Entry(6, task, 0);
    ALW_SetHeldOffset(task, 1.0f);
    ALW_SetHeldRadius(task, 1.1f);
}

Task *ALO_RaceKariToyCreate(unsigned char id, Vector *position, int angle, Vector *velocity)
{
    register Work *work;
    register Movement *movement;
    Task *task;
    float choice;
    task = CreateElementalTask(2, 4, ALO_RaceKariToy, ALO_RaceKariToyTaskName);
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
    choice = (1.0f / 32768.0f) * (float)rand();
    if (choice < 0.6f)
        work->type = (unsigned char)ChaoRaceKarimonoQuestionIndex;
    else
        work->type =
            (unsigned char)((1 + ChaoRaceKarimonoQuestionIndex +
                             (unsigned char)(2.999f * ((1.0f / 32768.0f) * (float)rand()))) %
                            4);
    work->id = id;
    return task;
}

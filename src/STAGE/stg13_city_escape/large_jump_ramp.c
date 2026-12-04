/** City Escape large jump ramps and their moving collision and rider launch. */
#include <OBJECT/city_set_task_boundary_gc.h>
#include <samt/ninja/njtexture.h>
typedef task Task;
typedef struct {
    float x;
    float y;
    float z;
} Vec;
typedef struct {
    int x;
    int y;
    int z;
} StageAngles;
typedef struct {
    signed char mode;
    signed char submode;
    short timer;
    short flags;
    char pad[2];
    StageAngles angle;
    Vec position;
    Vec scale;
} Work;
typedef struct {
    char pad[36];
    float radius;
} Model;
typedef struct Object {
    unsigned flags;
    Model *model;
    Vec position;
    StageAngles angle;
    Vec scale;
    struct Object *child;
    struct Object *sibling;
    unsigned unknown;
} Object;

typedef struct {
    char pad[160];
    Task *task;
} Player;
extern Work *playertwp[];
extern Player *playerpwp[];
extern Object city_escape_basic_chunk_model_set_object_1;
extern char city_escape_basic_chunk_model_set_object_2[];
extern char city_escape_basic_chunk_model_set_chunk_model[];
extern char city_escape_uv_animated_model_chunk_model[];
extern char city_escape_uv_animated_model_uv_program[];
extern NJS_TEXLIST city_escape_uv_animated_model_texture_list_2;
extern NJS_TEXLIST city_escape_uv_animated_model_texture_list_1;
extern struct {
    char pad[124];
    int frame;
} sa2GameState;
extern int CheckRangeOut(Task *);
extern int EitherPlayerWithinSphere(Vec *, float);
extern Object *LandAllocMobileObject(void);
extern float ceilf(float);
extern void LandAddMobileEntry(unsigned, Task *, Object *);
extern void SetPlayerLaunchVelocityAndRotation(int, Vec *, StageAngles *, int);
extern void StartPlayerLaunchWithRotation(int, Vec *, StageAngles *, int);
extern void SE_RestartAtPointForFrames(int, Task *, int, int, int, Vec *);
extern void SetPlayerRumble(int, int, int, int);
extern void njPushMatrix(void *);
extern void njTranslateV(void *, Vec *);
extern void njRotateZ(void *, int);
extern void njRotateY(void *, int);
extern void njRotateX(void *, int);
extern void njCnkDrawDirectModel(void *);
extern void AnimateChunkMaterial(void *, void *, int);
extern void njPopMatrix(int);
extern void LandRemoveMobileEntry(Task *, Object *);
extern void LandFreeMobileObject(Object *);
void MobileLandInit(Task *);
void MobileLandUpdate(Task *);
void LargeJumpRampDisplay(Task *);
void LargeJumpRampDestroy(Task *);
void ObjectBigjump(Task *task)
{
    Work *work = ((Work *)task->twp);
    if (CheckRangeOut(task))
        return;
    switch (work->mode) {
    case 0:
        task->disp = LargeJumpRampDisplay;
        task->dest = LargeJumpRampDestroy;
        MobileLandInit(task);
        break;
    case 1:
        MobileLandUpdate(task);
        break;
    default:
        work->mode = 0;
        break;
    }
}

void MobileLandInit(Task *task)
{
    Work *work = ((Work *)task->twp);
    Object *object;
    unsigned flags;
    float radius;
    work->mode = 1;
    object = LandAllocMobileObject();
    task->awp = (anywk *)(object);
    *object = city_escape_basic_chunk_model_set_object_1;
    object->flags &= ~3;
    object->scale.x = 1.0f;
    object->scale.y = 1.0f;
    object->scale.z = 1.0f;
    object->angle.x = work->angle.x;
    object->angle.y = work->angle.y;
    object->angle.z = work->angle.z;
    object->position.x = work->position.x;
    object->position.y = work->position.y;
    object->position.z = work->position.z;
    object->model = city_escape_basic_chunk_model_set_object_1.model;
    object->child = (Object *)city_escape_basic_chunk_model_set_object_2;
    object->sibling = 0;
    radius = 32.0f + object->model->radius;
    flags = 0x101;
    if (radius > 200.0f) {
    } else if (radius > 100.0f)
        flags |= 0x20000000;
    else if (radius > 30.0f)
        flags |= 0x40000000;
    else
        flags |= 0x60000000;
    LandAddMobileEntry(flags, task, object);
    ((signed char *)&task->mwp)[0] = 0;
    ((signed char *)&task->mwp)[1] = 0;
}

/** Applies the ramp's direction and speed to a player as they leave it. */
void MobileLandLaunch(Task *task, int player)
{
    StageAngles angle;
    Vec position;
    unsigned original_frame_storage[3];
    Work *work = ((Work *)task->twp);
    int magnitude = (int)ceilf(work->scale.y);
    position.x = work->scale.x;
    position.y = 3.2f + work->scale.z;
    position.z = 0.0f;
    angle.x = 0;
    angle.y = work->angle.y + 0x8000;
    angle.z = 0;
    if (magnitude < 0)
        SetPlayerLaunchVelocityAndRotation(player, &position, &angle, -magnitude);
    else
        StartPlayerLaunchWithRotation(player, &position, &angle, magnitude);
    SE_RestartAtPointForFrames(0x1003, task, 1, 0, 120, &((Work *)task->twp)->position);
    if (((signed char *)&task->mwp)[player] == 20)
        SetPlayerRumble(player, 4, 15, 0);
}

void MobileLandUpdate(Task *task)
{
    Work *work = ((Work *)task->twp);
    Object *object = ((Object *)task->awp);
    object->position.x = work->position.x;
    object->position.y = work->position.y;
    object->position.z = work->position.z;
    object->angle.x = work->angle.x;
    object->angle.y = work->angle.y;
    object->angle.z = work->angle.z;
    if (EitherPlayerWithinSphere(&work->position, 32.0f + object->model->radius)) {
        work->flags |= 0x100;
        if (((signed char *)&task->mwp)[0] <= 0) {
            if (playertwp[0] && (playertwp[0]->flags & 3) && playerpwp[0]->task == task) {
                ((signed char *)&task->mwp)[0] = 20;
                MobileLandLaunch(task, 0);
            }
        } else {
            MobileLandLaunch(task, 0);
            --((signed char *)&task->mwp)[0];
        }
        {
            signed char *counter = &((signed char *)&task->mwp)[1];
            if (*counter <= 0) {
                if (playertwp[1] && (playertwp[1]->flags & 3) && playerpwp[1]->task == task) {
                    *counter = 20;
                    MobileLandLaunch(task, 1);
                }
            } else {
                MobileLandLaunch(task, 1);
                --*counter;
            }
        }
    } else {
        work->flags &= ~0x100;
        ((signed char *)&task->mwp)[0] = 0;
        ((signed char *)&task->mwp)[1] = 0;
    }
}

void LargeJumpRampDisplay(Task *task)
{
    Work *work = ((Work *)task->twp);
    njPushMatrix(0);
    njTranslateV(0, &work->position);
    njRotateZ(0, work->angle.z);
    njRotateY(0, work->angle.y);
    njRotateX(0, work->angle.x);
    njSetTexture(&city_escape_uv_animated_model_texture_list_2);
    njCnkDrawDirectModel(city_escape_basic_chunk_model_set_chunk_model);
    njSetTexture(&city_escape_uv_animated_model_texture_list_1);
    AnimateChunkMaterial(city_escape_uv_animated_model_chunk_model,
                         city_escape_uv_animated_model_uv_program, sa2GameState.frame);
    njCnkDrawDirectModel(city_escape_uv_animated_model_chunk_model);
    njPopMatrix(1);
}

void LargeJumpRampDestroy(Task *task)
{
    LandRemoveMobileEntry(task, ((Object *)task->awp));
    LandFreeMobileObject(((Object *)task->awp));
    task->awp = (anywk *)(0);
    task->mwp = 0;
}

const float stg13D_47_scalar_tail = 0.0f;

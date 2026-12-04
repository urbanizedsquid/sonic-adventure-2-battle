/* Oscillating spring launchers. Scratch words hold the active spring offset,
   phase and amplitude and are cleared as raw words during teardown. */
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
typedef struct Contact {
    char prefix[8];
    Vector position;
} Contact;
typedef struct Collision {
    char prefix[12];
    Contact *contact;
} Collision;
typedef struct Work {
    signed char mode;
    signed char state;
    unsigned char unused;
    unsigned char count;
    unsigned short pad;
    unsigned short timer;
    Angles angle;
    Vector position;
    Vector scale;
    Collision *collision;
} Work;
typedef struct Task Task;
struct Task {
    char prefix[16];
    void (*update)(Task *), (*display)(Task *), (*destroy)(Task *);
    char pad1C[24];
    Work *work;
    union {
        float value;
        void *pointer;
    } offset, phase, amplitude;
};
typedef struct State {
    char prefix[56];
    signed char visible;
} State;
typedef struct Object {
    int flags;
    void *model;
    Vector position;
} Object;
extern Work *playertwp[];
extern State sa2GameState;
extern int CurrentCameraNumber;
extern Object SpringObj1;
extern Object SpringObj2;
extern Object SpringObj3;
extern Object SpringObj4;
extern char spring_TexList[];
extern char shared_model_resources_chunk_models_6[];
extern char shared_model_resources_chunk_models_9[];
extern int CheckRangeOut(Task *);
extern void DeadOut(Task *);
extern void SE_Call(int, int, int, short);
extern void GetPlayerRunningSpeed(int, float *);
extern void SetInputP(int, int, int);
extern void SetSpringVelocityP(int, float, float, float);
extern void SetVelocityYAndRotationAndNoconTimeP(int, float, Angles *, int);
extern void SetPlayerRumble(int, int, int, int);
extern void njPushMatrix(void *);
extern void njUnitMatrix(void *);
extern void njRotateZ(void *, int);
extern void njRotateX(void *, int);
extern void njRotateY(void *, int);
extern void njCalcPoint(void *, Vector *, Vector *);
extern void njPopMatrix(int);
extern void njSetTexture(void *);
extern void njTranslate(void *, float, float, float);
extern void njScale(void *, float, float, float);
extern void njCnkDrawDirectModel(void *);
extern void ObjectSgspringbDest(Task *);
extern float njSin(int);
extern float njCos(int);
extern float qFabsf(float);
extern float fabsf(float);
extern float sqrtf(float);
extern float njDistanceP2P(Vector *, Vector *);
void OscillatingSpringLaunchPlayer(Task *, unsigned char);
void ObjectSgspringDest(Task *);
void OscillatingSpringDraw(Task *);
void RidingOscillatingSpringDraw(Task *);
#define ANGLE(x) ((int)(182.04444885253906f*(x)))
void OscillatingSpringUpdate(Task *task)
{
    Work *work = task->work;
    int i;
    if (CheckRangeOut(task))
        return;
    switch (work->mode) {
    case 0:
        task->destroy = ObjectSgspringDest;
        task->display = OscillatingSpringDraw;
        work->scale.x = 180.0f;
        work->scale.z = 0.0f;
        task->amplitude.value = 0.5f;
        work->mode = 1;
        break;
    case 1:
        if (work->timer)
            --work->timer;
        task->offset.value = -qFabsf(task->amplitude.value * njSin(ANGLE(work->scale.x)));
        work->scale.x += work->scale.z;
        if (work->scale.x >= 290.0f && work->scale.x < 290.0f + work->scale.z)
            work->scale.z = 18.0f;
        task->amplitude.value = 0.6f * njCos(ANGLE(0.1f * (work->scale.x - 180.0f)));
        if (task->amplitude.value < 0.0f) {
            work->scale.x = 180.0f;
            work->scale.z = 0.0f;
        }
        ++work->count;
        if (work->count > 10) {
            for (i = 0; i < 2 && playertwp[i] && playertwp[i]->collision; ++i) {
                if (sa2GameState.visible & (1 << i))
                    if (njDistanceP2P(&playertwp[i]->collision->contact->position,
                                      &work->position) < 14.0f) {
                        task->offset.value = 0.1f;
                        work->state = (signed char)i;
                        work->scale.z = 20.0f;
                        work->scale.x = 270.0f;
                        work->mode = 2;
                        break;
                    }
            }
        }
        if (work->count > 50)
            work->count = 50;
        break;
    case 2:
        SE_Call(0x1000, 0, 0, 0);
        work->count = 0;
        OscillatingSpringLaunchPlayer(task, 0);
        break;
    case 3:
        DeadOut(task);
        break;
    }
}
#define LAUNCH_OR_RIDE() if(!riding)SetSpringVelocityP(id,velocity.x,velocity.y,velocity.z);else{player->position.x=world.x;player->position.y=work->position.y+0.8f*velocity.y;player->position.z=world.z;if(work->scale.x<=0.0f)work->scale.x=0.0f;SetVelocityYAndRotationAndNoconTimeP(id,5.0f+work->scale.y,&work->angle,(int)work->scale.x);}
void OscillatingSpringLaunchPlayer(Task *task, unsigned char riding)
{
    /* Original leaves eight unreferenced bytes above the vector/speed
    temporaries. The source type of that storage remains inferred. */
    int id;
    Work *work = task->work;
    unsigned char inferredFrameStorage[8];
    float speed;
    Vector input = {0.0f, 5.0f, 0.0f};
    Vector world;
    Vector velocity;
    Work *player;
    float dx;
    float dz;
    float distance;
    unsigned char playerNumber;
    player = playertwp[work->state];
    input.y = 5.0f + work->scale.y;
    njPushMatrix(0);
    njUnitMatrix(0);
    njRotateZ(0, work->angle.z);
    njRotateX(0, work->angle.x);
    njRotateY(0, work->angle.y);
    njCalcPoint(0, &input, &velocity);
    njPopMatrix(1);
    world.x = work->position.x + velocity.x;
    world.y = work->position.y + velocity.y;
    world.z = work->position.z + velocity.z;
    if (player) {
        playerNumber = work->state;
        dx = world.x - player->position.x;
        distance = world.y - player->position.y;
        dz = world.z -
             player->position
                 .z; /* The original evaluates this vertical distance but discards the result. */
        fabsf(distance);
        distance = sqrtf(dx * dx + dz * dz);
        id = playerNumber;
        GetPlayerRunningSpeed(id, &speed);
        if (1.0f > speed || 0.1f != task->offset.value) {
            if (14.0f > distance && distance >= 2.0f) {
                SetInputP(id, 9, 0);
                player->position.x += 2.0f * (dx / distance);
                player->position.z += 2.0f * (dz / distance);
                SetInputP(id, 15, 0);
                LAUNCH_OR_RIDE();
                work->mode = 1;
            } else {
                LAUNCH_OR_RIDE();
                work->mode = 1;
            }
        } else {
            SetInputP(id, 9, 0);
            player->position = world;
            SetInputP(id, 15, 0);
            if (!riding)
                SetSpringVelocityP(id, velocity.x, velocity.y, velocity.z);
            else {
                if (work->scale.x <= 0.0f)
                    work->scale.x = 0.0f;
                SetVelocityYAndRotationAndNoconTimeP(id, 5.0f + work->scale.y, &work->angle,
                                                     (int)work->scale.x);
            }
            work->mode = 1;
        }
        task->offset.value = 0.1f;
        SetPlayerRumble(id, 4, 15, 0);
    }
}

void ObjectSgspringDest(Task *task)
{
    task->offset.pointer = 0;
    task->phase.pointer = 0;
    task->amplitude.pointer = 0;
}

void OscillatingSpringDraw(Task *task)
{
    Work *work = task->work;
    float scale;
    Object *object;
    if (sa2GameState.visible & (1 << CurrentCameraNumber)) {
        njSetTexture(spring_TexList);
        njPushMatrix(0);
        njTranslate(0, work->position.x, work->position.y, work->position.z);
        njRotateZ(0, work->angle.z);
        njRotateX(0, work->angle.x);
        njRotateY(0, work->angle.y);
        if (work->timer) {
            scale = 1.0f / (float)(unsigned)work->timer;
            njScale(0, scale, scale, scale);
        }
        object = (Object *)shared_model_resources_chunk_models_6;
        njCnkDrawDirectModel(object);
        object = &SpringObj2;
        njTranslate(0, object->position.x, object->position.y, object->position.z);
        njScale(0, 1.0f, 1.0f + task->offset.value, 1.0f);
        njCnkDrawDirectModel(object->model);
        object = &SpringObj1;
        njTranslate(0, object->position.x, object->position.y, object->position.z);
        njTranslate(0, 0.0f, 4.0f * task->offset.value, 0.0f);
        njCnkDrawDirectModel(object->model);
        njPopMatrix(1);
    }
}

/** Selects a player whose ground contact reaches the spring and gives them the riding launch. */
void RidingOscillatingSpringUpdate(Task *task)
{
    Work *work = task->work;
    int i;
    if (CheckRangeOut(task))
        return;
    switch (work->mode) {
    case 0:
        task->destroy = ObjectSgspringbDest;
        task->display = RidingOscillatingSpringDraw;
        task->phase.value = 180.0f;
        work->scale.z = 0.0f;
        task->amplitude.value = 0.5f;
        work->count = 10;
        work->mode = 1;
        break;
    case 1:
        if (work->timer)
            --work->timer;
        task->offset.value = -qFabsf(task->amplitude.value * njSin(ANGLE(task->phase.value)));
        task->phase.value += work->scale.z;
        if (task->phase.value >= 290.0f && task->phase.value < 290.0f + work->scale.z)
            work->scale.z = 15.0f;
        task->amplitude.value = 0.6f * njCos(ANGLE(0.1f * (task->phase.value - 180.0f)));
        if (task->amplitude.value < 0.0f) {
            task->phase.value = 180.0f;
            work->scale.z = 0.0f;
        }
        ++work->count;
        if (work->count > 10) {
            for (i = 0; i < 2 && playertwp[i] && playertwp[i]->collision; ++i) {
                if (sa2GameState.visible & (1 << i))
                    if (njDistanceP2P(&playertwp[i]->collision->contact->position,
                                      &work->position) < 14.0f) {
                        task->offset.value = 0.1f;
                        work->state = (signed char)i;
                        work->scale.z = 20.0f;
                        task->phase.value = 270.0f;
                        work->mode = 2;
                        break;
                    }
            }
        }
        if (work->count > 50)
            work->count = 50;
        break;
    case 2:
        work->count = 5;
        OscillatingSpringLaunchPlayer(task, 1);
        SE_Call(0x1000, 0, 0, 0);
        break;
    case 3:
        DeadOut(task);
        break;
    }
}

void RidingOscillatingSpringDraw(Task *task)
{
    /* Original reserves sixteen unreferenced frame bytes below conversion
    temporaries; their original local types cannot be inferred. */
    unsigned char inferredFrameStorage[16];
    Work *work = task->work;
    Object *object3;
    Object *object4;
    float scale;
    if (sa2GameState.visible & (1 << CurrentCameraNumber)) {
        njSetTexture(spring_TexList);
        njPushMatrix(0);
        njTranslate(0, work->position.x, work->position.y, work->position.z);
        njRotateZ(0, work->angle.z);
        njRotateX(0, work->angle.x);
        njRotateY(0, work->angle.y);
        if (work->timer) {
            scale = 1.0f / (float)(unsigned)work->timer;
            njScale(0, scale, scale, scale);
        }
        njCnkDrawDirectModel(shared_model_resources_chunk_models_9);
        njPushMatrix(0);
        object3 = &SpringObj3;
        njTranslate(0, object3->position.x, object3->position.y, object3->position.z);
        njPushMatrix(0);
        object4 = &SpringObj4;
        njTranslate(0, object4->position.x, object4->position.y, object4->position.z);
        njTranslate(0, 0.0f, 4.0f * task->offset.value, 0.0f);
        njCnkDrawDirectModel(object4->model);
        njPopMatrix(1);
        njScale(0, 1.0f, 1.0f + task->offset.value, 1.0f);
        njCnkDrawDirectModel(object3->model);
        njPopMatrix(1);
        njPopMatrix(1);
    }
}

/* Four unreferenced zero bytes follow the final 15.0f scalar. The original
   storage type is unknown; this identifier is unique to the unit. */
const float stg49D_stg49D_83_originalUnreferencedStorage = 0.0f;

void ObjectSgspringbDest(Task *tp)
#define OBJECT_SG_SPRING_B_DEST_AWP amplitude . pointer
#define OBJECT_SG_SPRING_B_DEST_FWP phase . pointer
#define OBJECT_SG_SPRING_B_DEST_MWP offset . pointer
{
    tp-> OBJECT_SG_SPRING_B_DEST_MWP  =  0 ;
    tp-> OBJECT_SG_SPRING_B_DEST_FWP  =  0 ;
    tp-> OBJECT_SG_SPRING_B_DEST_AWP  =  0 ;
}
#undef OBJECT_SG_SPRING_B_DEST_MWP
#undef OBJECT_SG_SPRING_B_DEST_FWP
#undef OBJECT_SG_SPRING_B_DEST_AWP


#include <samt/core.h>
#include <samt/sonic/task.h>
typedef char Stg49FabsWordSize[(sizeof(float) == 4 && sizeof(unsigned int) == 4) ? 1 : -1];

__declspec(weak) float qFabsf(float value);
void OpacityChunkDestroy(task *tp);
__declspec(weak) float qFabsf(float value)
{
    *(unsigned int *)&value &= 0x7fffffff;
    return value;
}

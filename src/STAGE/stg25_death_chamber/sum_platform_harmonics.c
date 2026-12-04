/** Death Chamber solid doors driven by stage interaction channels. */
#include "assets/stg25D/sum_platform_harmonics.inc"

typedef unsigned int u32;
typedef struct Vec3 {
    float x;
    float y;
    float z;
}
Vec3;
typedef struct Angle3 {
    int x;
    int y;
    int z;
}
Angle3;
typedef struct Task Task;
typedef void (*TaskFunc)(Task *);
typedef struct TaskWork {
    signed char mode;
    signed char kind;
    unsigned char id;
    unsigned char variant;
    short flags;
    unsigned short counter;
    Angle3 angle;
    Vec3 position;
    Vec3 scale;
    struct Collision *collision;
}
TaskWork;
struct Task {
    Task *next, *prev, *parent, *child;
    TaskFunc exec;
    TaskFunc display;
    TaskFunc destroy;
    TaskFunc late_display;
    TaskFunc sorted_display;
    TaskFunc late;
    TaskFunc last;
    TaskFunc shadow;
    void *setdata;
    TaskWork *work;
    float *movement;
    void *force;
    void *user;
    unsigned char opaqueBeforeTimer[8];
    int timer;
};
typedef struct Wave {
    int frequency;
    float amplitude;
}
Wave;
typedef struct CollisionInfo {
    signed char kind;
    unsigned char form;
    signed char push;
    signed char damage;
    u32 attr;
    Vec3 center;
    float a;
    float b;
    float c;
    float d;
    Angle3 angle;
}
CollisionInfo;
struct Collision {
    unsigned char opaquePrefix[12];
    CollisionInfo *info;
};
typedef struct TextureList TextureList;
typedef struct ChunkModel ChunkModel;
extern TextureList death_chamber_platform_and_ring_effects_texture_list;
extern ChunkModel death_chamber_platform_and_ring_effects_chunk_model;
extern Wave death_chamber_platform_and_ring_effects_harmonics_3[3];
extern Wave death_chamber_platform_and_ring_effects_harmonics_1[3];
extern Wave death_chamber_platform_and_ring_effects_harmonics_2[3];
extern CollisionInfo death_chamber_platform_and_ring_effects_collision_shapes_2[5];
extern CollisionInfo death_chamber_platform_and_ring_effects_collision_shapes_1[5];
extern float dry_lagoon_2p_solid_motion_fragment_speed;
extern float death_chamber_emit_solid_motion_fragments_float_one_2;
extern float death_chamber_emit_solid_motion_fragments_float_one_1;
extern const float death_chamber_harmonic_platform_translation_constants[2];
extern float njSin(int);
extern int rand(void);
extern int CheckRangeOut(Task *);
extern int InteractionGCGetState(int);
extern int InteractionGCGetPosition(int, Vec3 *);
extern signed char GetSetObjectUserFlag(Task *);
extern void *syCalloc(u32, u32);
extern void syFree(void *);
extern void DeadOut(Task *);
extern void FreeTask(Task *);
extern void CCL_Init(Task *, void *, int, int);
extern void CCL_Entry(Task *);
extern void SetConditionFlag(Task *, unsigned char);
extern void SE_CallV2_Timer(int, void *, int, short, int, Vec3 *);
extern void njSetTexture(TextureList *);
extern void njPushMatrixEx(void);
extern void njPopMatrixEx(void);
extern void njUnitMatrix(void *);
extern void njTranslate(void *, float, float, float);
extern void njTranslateEx(const Vec3 *);
extern void njRotateX(void *, int);
extern void njRotateY(void *, int);
extern void njRotateZ(void *, int);
extern void njScale(void *, float, float, float);
extern void njCalcPoint(void *, const Vec3 *, Vec3 *);
extern void njCalcVector(void *, const Vec3 *, Vec3 *);
extern void njCnkDrawDirectModel(ChunkModel *);
extern void SpawnRandomPhaseParticle(Vec3 *, Vec3 *, float);
void InitializeSolidMotion(Task *);
void ObjectKDDoorDest(Task *);
void ObjectKDDoorExec(Task *);
void ObjectKDDoorDisp(Task *);
float SumPlatformHarmonics(Wave *waves, int count, int angle) {
    float value = 0.0f;
    angle &= 0xFFFF;
    while (count--) {
        value += waves->amplitude * njSin(waves->frequency * angle);
        waves++;
    }
    return value;
}

void EmitSolidMotionFragments(Task *task, const Vec3 *offset, int angle) {
    TaskWork *work = task->work;
    Vec3 position;
    Vec3 velocity;
    position.x = 50.0f * ((1.0f / 32768.0f) * rand() - 0.5f);
    position.y = 0.0f;
    position.z = 0.0f;
    velocity.x = 0.0f;
    velocity.y = 0.0f;
    velocity.z = dry_lagoon_2p_solid_motion_fragment_speed * (1.0f + work->scale.y);
    njPushMatrixEx();
    njUnitMatrix(0);
    if (task->timer) njTranslate(0, work->position.x, work->position.y, work->position.z);
    else njTranslate(0, work->position.x, work->position.y + *task->movement, work->position.z);
    njRotateY(0, work->angle.y);
    if (task->timer) {
        njRotateX(0, 0x4000);
        njTranslate(0, 0.0f, *task->movement, 0.0f);
    }
    njScale(0, 1.0f + work->scale.x, 1.0f + work->scale.y, 1.0f + work->scale.z);
    njTranslateEx(offset);
    njRotateX(0, angle);
    njCalcPoint(0, &position, &position);
    njCalcVector(0, &velocity, &velocity);
    njPopMatrixEx();
    SpawnRandomPhaseParticle(&position, &velocity, (1.0f + work->scale.y) * (death_chamber_emit_solid_motion_fragments_float_one_1 + death_chamber_emit_solid_motion_fragments_float_one_2 * ((1.0f / 32768.0f) * rand())));
}

void ObjectDoort(Task *task)
{
     task -> timer  = 1;
    InitializeSolidMotion( task );
}


void InitializeSolidMotion(Task *task) {
    TaskWork *work = task->work;
    if (task->setdata && (signed char)GetSetObjectUserFlag(task)) {
        DeadOut(task);
        return;
    }
    if (!CheckRangeOut(task)) {
        task->movement = syCalloc(1, sizeof(float));
        if (task->movement) {
            task->display = ObjectKDDoorDisp;
            task->exec = ObjectKDDoorExec;
            task->destroy = ObjectKDDoorDest;
            work->kind = 0;
            if (task->timer) CCL_Init(task, death_chamber_platform_and_ring_effects_collision_shapes_2, 5, 4);
            else CCL_Init(task, death_chamber_platform_and_ring_effects_collision_shapes_1, 5, 4);
            *task->movement = 0.0f;
        }
    }
}

void ObjectKDDoorDest(Task *task)
{
    syFree( task -> movement );
     task -> movement  =  0 ;
}

/** Moves the door out of the way when its interaction channel activates, moving the collision with it. */
void ObjectKDDoorExec(Task *task) {
    Vec3 trigger;
    Vec3 position;
    struct {
        Task *task;
        TaskWork *work;
    }
    door;
    door.work = task->work;
    door.task = task;
    if (!CheckRangeOut(door.task)) {
        switch (door.work->kind) {
        case 0: if (InteractionGCGetState((door.work->angle.x & 15) % 8) == 1 && InteractionGCGetPosition((door.work->angle.x & 15) % 8, &trigger)) {
                door.work->kind = 1;
                if (door.task->setdata) SetConditionFlag(door.task, 1);
            }
            break;
        case 1: door.work->counter++;
            *door.task->movement += 0.083333336f;
            SE_CallV2_Timer(0x1016, door.work, 1, 0, 30, &door.work->position);
            if (*door.task->movement > 55.0f * (1.0f + door.work->scale.y)) {
                if (door.task->setdata) DeadOut(door.task);
                else FreeTask(door.task);
                door.work->kind = 2;
                return;
            }
            if (!(door.work->angle.x & 0x100)) {
                position.x = 0.0f;
                position.y = 0.0f;
                position.z = -2.5f;
                EmitSolidMotionFragments(door.task, &position, 0);
            }
            break;
        case 2: break;
        }
        if (door.work->collision && door.work->kind != 2) {
            if (door.work->angle.x & 0x100) {
                if (door.work->angle.x & 0x200) door.work->collision->info[0].center.x = death_chamber_platform_and_ring_effects_collision_shapes_1[0].center.x - *door.task->movement;
                else door.work->collision->info[0].center.x = death_chamber_platform_and_ring_effects_collision_shapes_1[0].center.x + *door.task->movement;
            }
            else {
                if (door.task->timer) door.work->collision->info[0].center.z = death_chamber_platform_and_ring_effects_collision_shapes_2[0].center.z + *door.task->movement;
                else door.work->collision->info[0].center.y = death_chamber_platform_and_ring_effects_collision_shapes_1[0].center.y + *door.task->movement;
            }
            CCL_Entry(door.task);
        }
    }
}

void ObjectKDDoorDisp(Task *task) {
    TaskWork *work = task->work;
    njSetTexture(&death_chamber_platform_and_ring_effects_texture_list);
    njPushMatrixEx();
    if (work->angle.x & 0x100) {
        njTranslateEx(&work->position);
        njRotateY(0, work->angle.y);
        if (work->angle.x & 0x200) {
            njTranslate(0, 27.5f - *task->movement, 27.5f, 0.0f);
            njScale(0, 1.0f + work->scale.x, 1.0f + work->scale.y, 1.0f + work->scale.z);
            if (work->counter) njTranslate(0, SumPlatformHarmonics(death_chamber_platform_and_ring_effects_harmonics_2, 3, work->counter), SumPlatformHarmonics(death_chamber_platform_and_ring_effects_harmonics_1, 3, work->counter), SumPlatformHarmonics(death_chamber_platform_and_ring_effects_harmonics_3, 3, work->counter));
            njRotateZ(0, 0x4000);
        }
        else {
            njTranslate(0, death_chamber_harmonic_platform_translation_constants[0] + *task->movement, 27.5f, 0.0f);
            njScale(0, 1.0f + work->scale.x, 1.0f + work->scale.y, 1.0f + work->scale.z);
            if (work->counter) njTranslate(0, SumPlatformHarmonics(death_chamber_platform_and_ring_effects_harmonics_2, 3, work->counter), SumPlatformHarmonics(death_chamber_platform_and_ring_effects_harmonics_1, 3, work->counter), SumPlatformHarmonics(death_chamber_platform_and_ring_effects_harmonics_3, 3, work->counter));
            njRotateZ(0, -0x4000);
        }
        njCnkDrawDirectModel(&death_chamber_platform_and_ring_effects_chunk_model);
    }
    else {
        if (task->timer) njTranslate(0, work->position.x, work->position.y, work->position.z);
        else njTranslate(0, work->position.x, work->position.y + *task->movement, work->position.z);
        njRotateY(0, work->angle.y);
        if (task->timer) {
            njRotateX(0, 0x4000);
            njTranslate(0, 0.0f, *task->movement, 0.0f);
        }
        njScale(0, 1.0f + work->scale.x, 1.0f + work->scale.y, 1.0f + work->scale.z);
        if (work->counter) njTranslate(0, SumPlatformHarmonics(death_chamber_platform_and_ring_effects_harmonics_1, 3, work->counter), SumPlatformHarmonics(death_chamber_platform_and_ring_effects_harmonics_2, 3, work->counter), SumPlatformHarmonics(death_chamber_platform_and_ring_effects_harmonics_3, 3, work->counter));
        njCnkDrawDirectModel(&death_chamber_platform_and_ring_effects_chunk_model);
    }
    njPopMatrixEx();
}

const float death_chamber_harmonic_platform_translation_constants[2] = {
ASSET_death_chamber_harmonic_platform_translation_constants
};

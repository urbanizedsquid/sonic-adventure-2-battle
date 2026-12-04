
/* Raise or slide a triggered solid, shake it with three sine components,
   update its collision shape, and emit fragments during movement. */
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
typedef struct Harmonic {
    int frequency;
    float amplitude;
} Harmonic;
typedef struct ColliderShape {
    unsigned char prefix[8];
    float x;
    float y;
    float z;
} ColliderShape;
typedef struct Collider {
    unsigned char prefix[12];
    ColliderShape *shape;
} Collider;
typedef struct Work {
    signed char mode;
    signed char state;
    unsigned short flags;
    unsigned char pad4[2];
    unsigned short timer;
    Angles angle;
    Vector position;
    Vector scale;
    Collider *collision;
} Work;
typedef struct Task Task;
struct Task {
    unsigned char prefix[16];
    void (*update)(Task *), (*display)(Task *), (*destroy)(Task *);
    unsigned char pad1C[20];
    void *placement;
    Work *work;
    float *distance;
    unsigned char pad3C[16];
    int horizontal;
};
extern Harmonic weapons_bed_2p_sikake_solid_and_effect_settings_harmonics_3[];
extern Harmonic weapons_bed_2p_sikake_solid_and_effect_settings_harmonics_1[];
extern Harmonic weapons_bed_2p_sikake_solid_and_effect_settings_harmonics_2[];
extern ColliderShape weapons_bed_2p_sikake_solid_and_effect_settings_collision_shapes_2;
extern ColliderShape weapons_bed_2p_sikake_solid_and_effect_settings_collision_shapes_1;
extern float weapons_bed_2p_kd_door_fragment_velocity;
extern float weapons_bed_2p_emit_solid_motion_fragments_float_one_2;
extern float weapons_bed_2p_emit_solid_motion_fragments_float_one_1;
extern unsigned char weapons_bed_2p_sikake_solid_and_effect_settings_texture_list[];
extern unsigned char weapons_bed_2p_sikake_solid_and_effect_settings_chunk_model[];
extern int rand(void);
extern int CheckRangeOut(Task *);
extern int InteractionGCGetState(int);
extern int InteractionGCGetPosition(int, Vector *);
extern signed char GetSetObjectUserFlag(Task *);
extern float njSin(int);
extern void *syCalloc(int, int);
extern void syFree(void *);
extern void DeadOut(Task *);
extern void FreeTask(Task *);
extern void SetConditionFlag(Task *, signed char);
extern void CCL_Init(Task *, void *, int, int);
extern void CCL_Entry(Task *);
extern void njPushMatrixEx(void);
extern void njPopMatrixEx(void);
extern void njUnitMatrix(void *);
extern void njTranslate(void *, float, float, float);
extern void njTranslateEx(Vector *);
extern void njRotateX(void *, int);
extern void njRotateY(void *, int);
extern void njRotateZ(void *, int);
extern void njScale(void *, float, float, float);
extern void njCalcPoint(void *, Vector *, Vector *);
extern void njCalcVector(void *, Vector *, Vector *);
extern void njSetTexture(void *);
extern void njCnkDrawDirectModel(void *);
extern void SE_CallV2_Timer(int, void *, int, short, int, Vector *);
typedef struct GC_DUST_PARTICLE GC_DUST_PARTICLE;
extern GC_DUST_PARTICLE *SpawnRandomPhaseParticle(const Vector *, const Vector *, float);
void KdDoorDisplay(Task *);
void KdDoorUpdate(Task *);
void KdDoorDestroy(Task *);
#define RANDOM (0.000030517578125f*(float)rand())
float SumSolidHarmonics(Harmonic *terms, int count, unsigned short phase)
{
    float sum = 0.0f;
    while (count--) {
        sum += terms->amplitude * njSin(terms->frequency * phase);
        ++terms;
    }
    return sum;
}

void EmitSolidMotionFragments(Task *task, Vector *offset, int angle)
{
    Work *work = task->work;
    Vector point;
    Vector velocity;
    point.x = 50.0f * (RANDOM - 0.5f);
    point.y = 0.0f;
    point.z = 0.0f;
    velocity.x = 0.0f;
    velocity.y = 0.0f;
    velocity.z = weapons_bed_2p_kd_door_fragment_velocity * (1.0f + work->scale.y);
    njPushMatrixEx();
    njUnitMatrix(0);
    if (task->horizontal)
        njTranslate(0, work->position.x, work->position.y, work->position.z);
    else
        njTranslate(0, work->position.x, work->position.y + *task->distance, work->position.z);
    njRotateY(0, work->angle.y);
    if (task->horizontal) {
        njRotateX(0, 0x4000);
        njTranslate(0, 0.0f, *task->distance, 0.0f);
    }
    njScale(0, 1.0f + work->scale.x, 1.0f + work->scale.y, 1.0f + work->scale.z);
    njTranslateEx(offset);
    njRotateX(0, angle);
    njCalcPoint(0, &point, &point);
    njCalcVector(0, &velocity, &velocity);
    njPopMatrixEx();
    SpawnRandomPhaseParticle(&point, &velocity,
                             (1.0f + work->scale.y) *
                                 (weapons_bed_2p_emit_solid_motion_fragments_float_one_1 + weapons_bed_2p_emit_solid_motion_fragments_float_one_2 * RANDOM));
}

void ObjectKddoor(Task *task)
{
    Work *work = task->work;
    if (task->placement && GetSetObjectUserFlag(task)) {
        DeadOut(task);
        return;
    }
    if (CheckRangeOut(task))
        return;
    task->distance = syCalloc(1, 4);
    if (task->distance) {
        task->display = KdDoorDisplay;
        task->update = KdDoorUpdate;
        task->destroy = KdDoorDestroy;
        work->state = 0;
        if (task->horizontal)
            CCL_Init(task, &weapons_bed_2p_sikake_solid_and_effect_settings_collision_shapes_2, 5, 4);
        else
            CCL_Init(task, &weapons_bed_2p_sikake_solid_and_effect_settings_collision_shapes_1, 5, 4);
        *task->distance = 0.0f;
    }
}

void KdDoorDestroy(Task *task)
{
    syFree(task->distance);
    task->distance = 0;
}

void KdDoorUpdate(Task *task)
{
    Work *work = task->work;
    Vector trigger;
    Vector offset;
    unsigned char unusedFrame[8];
    if (CheckRangeOut(task))
        return;
    switch (work->state) {
    case 0:
        if (InteractionGCGetState((work->angle.x & 15) % 8) == 1 &&
            InteractionGCGetPosition((work->angle.x & 15) % 8, &trigger)) {
            work->state = 1;
            if (task->placement)
                SetConditionFlag(task, 1);
        }
        break;
    case 1:
        ++work->timer;
        *task->distance += 0.0833333358168602f;
        SE_CallV2_Timer(4118, work, 1, 0, 30, &work->position);
        if (*task->distance > 55.0f * (1.0f + work->scale.y)) {
            if (task->placement)
                DeadOut(task);
            else
                FreeTask(task);
            work->state = 2;
            return;
        }
        if (!(work->angle.x & 0x100)) {
            offset.x = 0.0f;
            offset.y = 0.0f;
            offset.z = -2.5f;
            EmitSolidMotionFragments(task, &offset, 0);
        }
        break;
    case 2:
        break;
    }
    if (work->collision && work->state != 2) {
        if (work->angle.x & 0x100) {
            if (work->angle.x & 0x200)
                work->collision->shape->x = weapons_bed_2p_sikake_solid_and_effect_settings_collision_shapes_1.x - *task->distance;
            else
                work->collision->shape->x = weapons_bed_2p_sikake_solid_and_effect_settings_collision_shapes_1.x + *task->distance;
        } else if (task->horizontal)
            work->collision->shape->z = weapons_bed_2p_sikake_solid_and_effect_settings_collision_shapes_2.z + *task->distance;
        else
            work->collision->shape->y = weapons_bed_2p_sikake_solid_and_effect_settings_collision_shapes_1.y + *task->distance;
        CCL_Entry(task);
    }
}

void KdDoorDisplay(Task *task)
{
    Work *work = task->work;
    float x;
    float y;
    float z;
    njSetTexture(weapons_bed_2p_sikake_solid_and_effect_settings_texture_list);
    njPushMatrixEx();
    if (work->angle.x & 0x100) {
        njTranslateEx(&work->position);
        njRotateY(0, work->angle.y);
        if (work->angle.x & 0x200) {
            njTranslate(0, 27.5f - *task->distance, 27.5f, 0.0f);
            njScale(0, 1.0f + work->scale.x, 1.0f + work->scale.y, 1.0f + work->scale.z);
            if (work->timer) {
                z = SumSolidHarmonics(weapons_bed_2p_sikake_solid_and_effect_settings_harmonics_3, 3, work->timer);
                y = SumSolidHarmonics(weapons_bed_2p_sikake_solid_and_effect_settings_harmonics_1, 3, work->timer);
                x = SumSolidHarmonics(weapons_bed_2p_sikake_solid_and_effect_settings_harmonics_2, 3, work->timer);
                njTranslate(0, x, y, z);
            }
            njRotateZ(0, 0x4000);
        } else {
            njTranslate(0, -27.5f + *task->distance, 27.5f, 0.0f);
            njScale(0, 1.0f + work->scale.x, 1.0f + work->scale.y, 1.0f + work->scale.z);
            if (work->timer) {
                z = SumSolidHarmonics(weapons_bed_2p_sikake_solid_and_effect_settings_harmonics_3, 3, work->timer);
                y = SumSolidHarmonics(weapons_bed_2p_sikake_solid_and_effect_settings_harmonics_1, 3, work->timer);
                x = SumSolidHarmonics(weapons_bed_2p_sikake_solid_and_effect_settings_harmonics_2, 3, work->timer);
                njTranslate(0, x, y, z);
            }
            njRotateZ(0, -0x4000);
        }
        njCnkDrawDirectModel(weapons_bed_2p_sikake_solid_and_effect_settings_chunk_model);
    } else {
        if (task->horizontal)
            njTranslate(0, work->position.x, work->position.y, work->position.z);
        else
            njTranslate(0, work->position.x, work->position.y + *task->distance, work->position.z);
        njRotateY(0, work->angle.y);
        if (task->horizontal) {
            njRotateX(0, 0x4000);
            njTranslate(0, 0.0f, *task->distance, 0.0f);
        }
        njScale(0, 1.0f + work->scale.x, 1.0f + work->scale.y, 1.0f + work->scale.z);
        if (work->timer) {
            float shakeZ;
            float shakeY;
            shakeZ = SumSolidHarmonics(weapons_bed_2p_sikake_solid_and_effect_settings_harmonics_3, 3, work->timer);
            shakeY = SumSolidHarmonics(weapons_bed_2p_sikake_solid_and_effect_settings_harmonics_2, 3, work->timer);
            njTranslate(0, SumSolidHarmonics(weapons_bed_2p_sikake_solid_and_effect_settings_harmonics_1, 3, work->timer), shakeY, shakeZ);
        }
        njCnkDrawDirectModel(weapons_bed_2p_sikake_solid_and_effect_settings_chunk_model);
    }
    njPopMatrixEx();
}

/* Four unreferenced zero bytes follow the final -27.5 scalar. The original
   storage type is unknown; the name is unique to this source unit. */
const float stg15D_stg15D_68_originalUnreferencedStorage = 0.0f;

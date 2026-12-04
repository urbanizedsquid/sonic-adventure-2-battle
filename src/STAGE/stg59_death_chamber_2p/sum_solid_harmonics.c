#include "assets/stg59D/sum_solid_harmonics.inc"

/* Stage 59 triggered gate motion, collision, and particle effects. */
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <samt/sonic/c_colli/ccl_info.h>

typedef struct Vec3 {
    float x;
    float y;
    float z;
} Vec3;
typedef struct HarmonicTerm {
    int frequency;
    float amplitude;
} HarmonicTerm;
size_assert(HarmonicTerm, 8);
typedef struct Collision {
    char prefix[12];
    CCL_INFO *shape;
} Collision;
typedef struct Work {
    signed char mode;
    signed char state;
    signed char id;
    unsigned char player;
    short flags;
    unsigned short timer;
    NJS_ANGLE3 angle;
    Vec3 position;
    Vec3 scale;
    Collision *collision;
} Work;
typedef struct Task Task;
struct Task {
    Task *next, *prev, *parent, *child;
    void (*exec)(Task *), (*display)(Task *), (*destroy)(Task *);
    char rest[20];
    void *set;
    Work *work;
    float *offset;
    char gap[16];
    int horizontal;
};
extern HarmonicTerm white_jungle_sikake_31_model_harmonics_3[3];
extern HarmonicTerm white_jungle_sikake_31_model_harmonics_1[3];
extern HarmonicTerm white_jungle_sikake_31_model_harmonics_2[3];
extern CCL_INFO white_jungle_sikake_31_model_collision_shapes_1[5];
extern CCL_INFO white_jungle_sikake_31_model_collision_shapes_2[5];
extern float white_jungle_emit_solid_motion_fragments_float_0_2;
extern float white_jungle_emit_solid_motion_fragments_float_one_2;
extern float white_jungle_emit_solid_motion_fragments_float_one_1;
extern NJS_TEXLIST white_jungle_sikake_31_model_texture_list;
extern NJS_CNK_MODEL white_jungle_sikake_31_model_chunk_model;
extern const float DeathChamber2pSceneFloatValues_03[2];
extern float njSin(int);
extern int rand(void);
extern int CheckRangeOut(Task *);
extern int InteractionGCGetState(int);
extern int InteractionGCGetPosition(int, Vec3 *);
extern signed char GetSetObjectUserFlag(Task *);
extern void *syCalloc(int, int);
extern void njPushMatrixEx(void);
extern void njPopMatrixEx(void);
extern void njUnitMatrix(void *);
extern void njTranslate(void *, float, float, float);
extern void njRotateY(void *, int);
extern void njRotateX(void *, int);
extern void njRotateZ(void *, int);
extern void njScale(void *, float, float, float);
extern void njTranslateEx(Vec3 *);
extern void njCalcPoint(void *, Vec3 *, Vec3 *);
extern void njCalcVector(void *, Vec3 *, Vec3 *);
extern void SpawnRandomPhaseParticle(float, Vec3 *, Vec3 *);
extern void DeadOut(Task *);
extern void FreeTask(Task *);
extern void CCL_Init(Task *, void *, int, int);
extern void CCL_Entry(Task *);
extern void syFree(void *);
extern void SetConditionFlag(Task *, signed char);
extern void SE_CallV2_Timer(int, Work *, int, short, int, Vec3 *);
extern void njSetTexture(void *);
extern void njCnkDrawDirectModel(void *);
void InitializeSolidMotion(Task *);
void ObjectKDDoorDisp(Task *);
void ObjectKDDoorExec(Task *);
void ObjectKDDoorDest(Task *);
float SumSolidHarmonics(HarmonicTerm *wave, int count, unsigned short phase) {
    float sum = 0.0f;
    while (count--) {
        sum += wave->amplitude * njSin(wave->frequency * phase);
        wave++;
    }
    return sum;
}

void EmitSolidMotionFragments(Task *t, Vec3 *origin, int angle) {
    Work *w = t->work;
    Vec3 position;
    Vec3 velocity;
    position.x = 50.0f * (0.000030517578125f * rand() - 0.5f);
    position.y = 0.0f;
    position.z = 0.0f;
    velocity.x = 0.0f;
    velocity.y = 0.0f;
    velocity.z = white_jungle_emit_solid_motion_fragments_float_0_2 * (1.0f + w->scale.y);
    njPushMatrixEx();
    njUnitMatrix(0);
    if (t->horizontal) njTranslate(0, w->position.x, w->position.y, w->position.z);
    else njTranslate(0, w->position.x, w->position.y + *t->offset, w->position.z);
    njRotateY(0, w->angle.y);
    if (t->horizontal) {
        njRotateX(0, 0x4000);
        njTranslate(0, 0.0f, *t->offset, 0.0f);
    }
    njScale(0, 1.0f + w->scale.x, 1.0f + w->scale.y, 1.0f + w->scale.z);
    njTranslateEx(origin);
    njRotateX(0, angle);
    njCalcPoint(0, &position, &position);
    njCalcVector(0, &velocity, &velocity);
    njPopMatrixEx();
    SpawnRandomPhaseParticle((1.0f + w->scale.y) * (white_jungle_emit_solid_motion_fragments_float_one_1 + white_jungle_emit_solid_motion_fragments_float_one_2 * (0.000030517578125f * rand())), &position, &velocity);
}

void ObjectDoort(Task *t)
{
     t -> horizontal  = 1;
    InitializeSolidMotion( t );
}


void InitializeSolidMotion(Task *t) {
    Work *w = t->work;
    if (t->set && GetSetObjectUserFlag(t)) {
        DeadOut(t);
        return;
    }
    if (!CheckRangeOut(t)) {
        t->offset = syCalloc(1, sizeof(float));
        if (t->offset) {
            t->display = ObjectKDDoorDisp;
            t->exec = ObjectKDDoorExec;
            t->destroy = ObjectKDDoorDest;
            w->state = 0;
            if (t->horizontal) CCL_Init(t, white_jungle_sikake_31_model_collision_shapes_2, 5, 4);
            else CCL_Init(t, white_jungle_sikake_31_model_collision_shapes_1, 5, 4);
            *t->offset = 0.0f;
        }
    }
}

void ObjectKDDoorDest(Task *t) {
    syFree(t->offset);
    t->offset = 0;
}

void ObjectKDDoorExec(Task *t) {
    Vec3 triggerPosition;
    Vec3 particlePosition;
    struct {
        Work *work;
        int state;
    }
    gate;
    gate.work = t->work;
    if (!CheckRangeOut(t)) {
        switch (gate.state = gate.work->state) {
        case 0: {
            if (InteractionGCGetState((gate.work->angle.x & 15) % 8) == 1 && InteractionGCGetPosition((gate.work->angle.x & 15) % 8, &triggerPosition)) {
                gate.work->state = 1;
                if (t->set) SetConditionFlag(t, 1);
            }
        }
            break;
        case 1: gate.work->timer++;
            *t->offset += 0.083333336f;
            SE_CallV2_Timer(0x1016, gate.work, 1, 0, 30, &gate.work->position);
            if (*t->offset > 55.0f * (1.0f + gate.work->scale.y)) {
                if (t->set) DeadOut(t);
                else FreeTask(t);
                gate.work->state = 2;
                return;
            }
            if (!(gate.work->angle.x & 0x100)) {
                particlePosition.x = 0.0f;
                particlePosition.y = 0.0f;
                particlePosition.z = -2.5f;
                EmitSolidMotionFragments(t, &particlePosition, 0);
            }
            break;
        case 2: break;
        }
        if (gate.work->collision && gate.work->state != 2) {
            if (gate.work->angle.x & 0x100) {
                if (gate.work->angle.x & 0x200) gate.work->collision->shape->center.x = white_jungle_sikake_31_model_collision_shapes_1[0].center.x - *t->offset;
                else gate.work->collision->shape->center.x = white_jungle_sikake_31_model_collision_shapes_1[0].center.x + *t->offset;
            }
            else {
                if (t->horizontal) gate.work->collision->shape->center.z = white_jungle_sikake_31_model_collision_shapes_2[0].center.z + *t->offset;
                else gate.work->collision->shape->center.y = white_jungle_sikake_31_model_collision_shapes_1[0].center.y + *t->offset;
            }
            CCL_Entry(t);
        }
    }
}

void ObjectKDDoorDisp(Task *t) {
    Work *w = t->work;
    njSetTexture(&white_jungle_sikake_31_model_texture_list);
    njPushMatrixEx();
    if (w->angle.x & 0x100) {
        njTranslateEx(&w->position);
        njRotateY(0, w->angle.y);
        if (w->angle.x & 0x200) {
            njTranslate(0, 27.5f - *t->offset, 27.5f, 0.0f);
            njScale(0, 1.0f + w->scale.x, 1.0f + w->scale.y, 1.0f + w->scale.z);
            if (w->timer) njTranslate(0, SumSolidHarmonics(white_jungle_sikake_31_model_harmonics_2, 3, w->timer), SumSolidHarmonics(white_jungle_sikake_31_model_harmonics_1, 3, w->timer), SumSolidHarmonics(white_jungle_sikake_31_model_harmonics_3, 3, w->timer));
            njRotateZ(0, 0x4000);
        }
        else {
            njTranslate(0, DeathChamber2pSceneFloatValues_03[0] + *t->offset, 27.5f, 0.0f);
            njScale(0, 1.0f + w->scale.x, 1.0f + w->scale.y, 1.0f + w->scale.z);
            if (w->timer) njTranslate(0, SumSolidHarmonics(white_jungle_sikake_31_model_harmonics_2, 3, w->timer), SumSolidHarmonics(white_jungle_sikake_31_model_harmonics_1, 3, w->timer), SumSolidHarmonics(white_jungle_sikake_31_model_harmonics_3, 3, w->timer));
            njRotateZ(0, -0x4000);
        }
        njCnkDrawDirectModel(&white_jungle_sikake_31_model_chunk_model);
    }
    else {
        if (t->horizontal) njTranslate(0, w->position.x, w->position.y, w->position.z);
        else njTranslate(0, w->position.x, w->position.y + *t->offset, w->position.z);
        njRotateY(0, w->angle.y);
        if (t->horizontal) {
            njRotateX(0, 0x4000);
            njTranslate(0, 0.0f, *t->offset, 0.0f);
        }
        njScale(0, 1.0f + w->scale.x, 1.0f + w->scale.y, 1.0f + w->scale.z);
        if (w->timer) njTranslate(0, SumSolidHarmonics(white_jungle_sikake_31_model_harmonics_1, 3, w->timer), SumSolidHarmonics(white_jungle_sikake_31_model_harmonics_2, 3, w->timer), SumSolidHarmonics(white_jungle_sikake_31_model_harmonics_3, 3, w->timer));
        njCnkDrawDirectModel(&white_jungle_sikake_31_model_chunk_model);
    }
    njPopMatrixEx();
}

const float DeathChamber2pSceneFloatValues_03[2] = {
ASSET_DeathChamber2pSceneFloatValues_03
};

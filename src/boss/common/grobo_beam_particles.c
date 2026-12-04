#include <MAIN/gunfire_effects_local.h>
#include <samt/ninja/njmath.h>
#include <stdlib.h>
#include <stddef.h>

/* The two beam effects store their borrowed point in different angle slots. */
typedef struct GroboBeamFlashWork {
    s8 mode;
    s8 frame;
    u8 id;
    u8 btimer;
    s16 flags;
    u16 timer;
    const NJS_POINT3 *anchor;
    Angle yaw;
    Angle roll;
    NJS_POINT3 position;
    NJS_VECTOR scale;
    colliwk *collision;
} GroboBeamFlashWork;
typedef struct GroboBeamParticleWork {
    s8 mode;
    s8 frame;
    u8 id;
    u8 btimer;
    s16 flags;
    u16 timer;
    Angle pitch;
    Angle yaw;
    const NJS_POINT3 *anchor;
    NJS_POINT3 position;
    NJS_VECTOR scale;
    colliwk *collision;
} GroboBeamParticleWork;
size_assert(GroboBeamFlashWork, sizeof(taskwk));
size_assert(GroboBeamParticleWork, sizeof(taskwk));
static_assert(offsetof(GroboBeamFlashWork, anchor) == 8);
static_assert(offsetof(GroboBeamParticleWork, anchor) == 0x10);
extern NJS_CNK_OBJECT shared_grobo_missile_models_chunk_objects_1;
extern NJS_CNK_OBJECT shared_grobo_missile_models_chunk_objects_2;
extern NJS_CNK_OBJECT shared_grobo_missile_models_chunk_objects_3;
extern char shared_grobo_beam_particles_grobo_gun_fire_execute_text[];
void DestroyGroboBeamFlash(task *);
void GroboBeamFlashExecutor(task *);
void GroboBeamFlashDisplay(task *);
void GroboGunFireExecute_Destroy(task *);
void GroboGunFireExecute(task *);
void GroboGunFireExecute_Display(task *);
void gjScaleCurrentMatrix(const NJS_VECTOR *);
f32 atan2f(f32, f32);
f32 asinf(f32);

task *CreateGroboBeamFlash(task *parent, const NJS_POINT3 *position, const Angle3 *rotation)
{
    task *child;
    GroboBeamFlashWork *work;
    if (parent == NULL)
        return NULL;
    child = CreateChildTask(IM_TWK | IM_MWK, GroboBeamFlashExecutor, parent);
    if (child == NULL)
        return NULL;
    work = (GroboBeamFlashWork *)child->twp;
    child->disp = GroboBeamFlashDisplay;
    child->dest = DestroyGroboBeamFlash;
    work->anchor = position;
    work->position = *position;
    work->scale.x = 1.0f + (1.0f / 32768.0f) * (f32)rand();
    work->scale.y = 0.7f * work->scale.x;
    return child;
}



void DestroyGroboBeamFlash(task *tp)
{
}


void GroboBeamFlashExecutor(task *tp)
{
    GroboBeamFlashWork *work = (GroboBeamFlashWork *)tp->twp;

    if (!sa2GameState.timeStopMask && ++work->frame > 3)
        FreeTask(tp);
}

void GroboBeamFlashDisplay(task *tp)
{
    GroboBeamFlashWork *work = (GroboBeamFlashWork *)tp->twp;
    // original-bug: Flash frames outside 0 through 4 leave the model pointer unassigned.
    const NJS_CNK_OBJECT *object;
    njPushMatrixEx();
    njTranslateV(NULL, &work->position);
    njRotateY(NULL, work->yaw);
    njScale(NULL, 1.7f, 1.5f, 1.7f);
    switch (work->frame) {
    case 0:
    case 1:
        object = &shared_grobo_missile_models_chunk_objects_1;
        break;
    case 2:
        object = &shared_grobo_missile_models_chunk_objects_2;
        break;
    case 3:
    case 4:
        object = &shared_grobo_missile_models_chunk_objects_3;
        break;
    }
    njScale(NULL, work->scale.x, work->scale.y, work->scale.x);
    njCnkDrawCachedObject(object);
    njPopMatrixEx();
}

void GroboGunFireExecute_Destroy(task *tp)
{
}


void GroboGunFireExecute(task *tp)
{
    GroboBeamParticleWork *work = (GroboBeamParticleWork *)tp->twp;
    motionwk *motion = tp->mwp;
    if (!sa2GameState.timeStopMask && !sa2GameState.objectUpdatesSuspended) {
        work->position = *work->anchor;
        work->position.x += motion->spd.x;
        work->position.y += motion->spd.y;
        work->position.z += motion->spd.z;
        if (work->timer++ > 1) {
            FreeTask(tp);
            return;
        }
    }
}

void GroboGunFireExecute_Display(task *tp)
{
    GroboBeamParticleWork *work = (GroboBeamParticleWork *)tp->twp;
    const NJS_CNK_OBJECT *object;
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(NULL, work->yaw);
    njRotateZ(NULL, work->pitch);
    switch (work->frame) {
    case 0:
    case 2:
        object = &gunfireModesZeroAndTwoObject;
        break;
    case 1:
        object = &gunfireDefaultObject;
        break;
    case 3:
    default:
        object = &gunfireDefaultObject;
        break;
    }
    gjScaleCurrentMatrix(&work->scale);
    njCnkDrawDirectObject(object);
    njPopMatrixEx();
}

void BeamParticleCreate(const NJS_POINT3 *position, const NJS_VECTOR *direction, const NJS_POINT3 *offset)
{
    task *tp;
    GroboBeamParticleWork *work;
    motionwk *motion;
    tp = CreateElementalTask(IM_TWK | IM_MWK, LEV_3, GroboGunFireExecute, shared_grobo_beam_particles_grobo_gun_fire_execute_text);
    if (tp == NULL)
        return;
    work = (GroboBeamParticleWork *)tp->twp;
    motion = tp->mwp;
    work->position = *position;
    work->scale.x = 0.6f + 0.6f * ((1.0f / 32768.0f) * (f32)rand());
    work->scale.y = 0.6f + 0.6f * ((1.0f / 32768.0f) * (f32)rand());
    work->scale.z = 0.6f + 0.6f * ((1.0f / 32768.0f) * (f32)rand());
    work->yaw = (Angle)(10430.38043493439 * (f64)atan2f(direction->x, direction->z));
    work->pitch = (Angle)(10430.38043493439 * (f64)asinf(direction->y / njScalor(direction)));
    work->anchor = position;
    motion->spd = *offset;
    work->frame = (sa2GameState.stageFrameCount + (s32)(4.0f * ((1.0f / 32768.0f) * (f32)rand()))) & 3;
    tp->disp = GroboGunFireExecute_Display;
    tp->dest = GroboGunFireExecute_Destroy;
}

char shared_grobo_beam_particles_grobo_gun_fire_execute_text[] __attribute__((aligned(4))) =
    "GroboGunFireExecute";

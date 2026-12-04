#include "assets/boss_last1D/particle_pulse_collision.inc"

#include <MAIN/c_colli_local.h>
#include <samt/ninja/njmath.h>

s32 BL1GetAttackKind(void);
// Handle player contact, select attack power by attack kind, and advance the pulse.
void BL1PulseCheckPlayerHit(task *tp)
{
    taskwk *work = tp->twp;

    if (CCL_HasDamageFlag(tp)) {
        if (CCL_IsHitPlayer(tp) != NULL) {
            CCL_SetAttackPower(tp, 0, 0);
            CCL_SetDefensePower(tp, 0, 3);
            work->mode = 1;
            work->smode = 0;
        } else {
            work->flag &= ~4;
        }
    }

    if ((s8)BL1GetAttackKind() == 7) {
        if ((s32)CCL_GetAttackPower(tp, 0) != 0)
            CCL_SetAttackPower(tp, 0, 0);
    } else if ((s32)CCL_GetAttackPower(tp, 0) != 1) {
        CCL_SetAttackPower(tp, 0, 1);
    }

    work->ang.x = (Angle)((u32)work->ang.x + 0x200u);
    work->scl.x = njSin(work->ang.x);
}

#include <MAIN/c_colli_local.h>
#include <MAIN/game_state.h>
#include <MAIN/particle_emitters_local.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/task.h>
#include <stdlib.h>

typedef struct ParticlePulseWork {
    s8 mode;
    s8 submode;
    u16 pulseControlHalfword;
    s16 flags;
    u16 phaseAlignment;
    s32 phase;
    struct ParticlePulseWork *owner;
    NJS_VECTOR *sourcePosition;
    NJS_VECTOR position;
    NJS_VECTOR scale;
} ParticlePulseWork;
size_assert(ParticlePulseWork, 0x2C);

const NJS_VECTOR particle_pulse_vectors = {ASSET_particle_pulse_vectors};
const float particle_pulse_float_constant[] = {-0.2f},
            biolizardPulseParticleHorizontalOffsetCenter[] = {30.0f},
            biolizardPulseParticleHorizontalOffsetRange[] = {60.0f},
            biolizardPulseParticleRandUnitScale[] = {0.000030517578125f},
            boss_last1_particle_pulse_float_constant_ten_04[] = {10.0f},
            biolizardPulseParticleVerticalOffsetRange[] = {15.0f},
            boss_last1_particle_pulse_float_constant_eight_06[] = {8.0f};
void BL1PulseEmitHitParticles(task *object)
{
    ParticlePulseWork *work = (ParticlePulseWork *)object->twp;
    if (work->owner->mode != 10 && work->owner->mode != 12) {
        CCL_SetAttackPower(object, 0, 1);
        CCL_SetDefensePower(object, 0, 0);
        work->flags &= ~4;
        work->mode = 0;
        work->submode = 0;
    }
    if (work->scale.x > particle_pulse_float_constant[0]) {
        work->phase += 0x200;
        work->scale.x = njSin(work->phase);
    }
    if (sa2GameState.stageFrameCount % 5) {
        NJS_VECTOR velocity = particle_pulse_vectors;
        NJS_VECTOR position = work->position;
        position.x += biolizardPulseParticleHorizontalOffsetCenter[0] -
                      biolizardPulseParticleHorizontalOffsetRange[0] *
                          (biolizardPulseParticleRandUnitScale[0] * rand());
        position.y += boss_last1_particle_pulse_float_constant_ten_04[0] -
                      biolizardPulseParticleVerticalOffsetRange[0] *
                          (biolizardPulseParticleRandUnitScale[0] * rand());
        position.z += biolizardPulseParticleHorizontalOffsetCenter[0] -
                      biolizardPulseParticleHorizontalOffsetRange[0] *
                          (biolizardPulseParticleRandUnitScale[0] * rand());
        CreateAnimatedEnemyParticle(&position, &velocity,
                                    boss_last1_particle_pulse_float_constant_eight_06[0]);
    }
}

extern const float biolizardParticlePulsePhaseStep[];
extern const float biolizardParticlePulsePhasePeriod[];
extern void BL1PulseCheckPlayerHit(task *);
extern void BL1PulseEmitHitParticles(task *);
void BL1PulseExec(task *object)
{
    ParticlePulseWork *work = (ParticlePulseWork *)object->twp;
    float phase;
    if (sa2GameState.timeStopMask)
        return;
    switch (work->mode) {
    case 0:
        BL1PulseCheckPlayerHit(object);
        break;
    case 1:
        BL1PulseEmitHitParticles(object);
        break;
    }
    work->position = *work->sourcePosition;
    work->scale.z += biolizardParticlePulsePhaseStep[0];
    if ((phase = work->scale.z) > biolizardParticlePulsePhasePeriod[0])
        work->scale.z = phase - biolizardParticlePulsePhasePeriod[0];
    CCL_Entry(object);
}

const float biolizardParticlePulsePhaseStep[] = {ASSET_biolizardParticlePulsePhaseStep};
const float biolizardParticlePulsePhasePeriod[] = {ASSET_biolizardParticlePulsePhasePeriod};

#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>

extern NJS_TEXLIST boss_last1_scene_texture_list_01;
extern NJS_CNK_OBJECT boss_last1_scene_object_12;
extern NJS_CNK_OBJECT boss_last1_scene_object_13;
extern NJS_MOTION boss_last1_scene_motion_03;
CCL_INFO particle_pulse_collision_shapes = {ASSET_particle_pulse_collision_shapes};
CCL_INFO BossLast1ParticlePulseCollisionShapes = {ASSET_BossLast1ParticlePulseCollisionShapes};
extern s8 defaultObjectLightIndex;
extern void SaveConstantAttr(void);
extern void SaveControl3D(void);
extern void SetConstantAttrBits(u32, u32);
extern void LoadConstantAttr(void);
extern void LoadControl3D(void);
extern void constant_material_set(f32, f32, f32, f32);
extern void ApplyIndexedLight(s32);
extern void njCnkDrawCachedObject(const NJS_CNK_OBJECT *);
extern void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);

void BL1PulseDisp(task *object)
{
    taskwk *work = object->twp;

    njSetTexture(&boss_last1_scene_texture_list_01);
    SaveConstantAttr();
    SaveControl3D();
    OnControl3D(0x820);
    SetConstantAttrBits(0, 0x800);
    constant_material_set(work->scl.x, work->scl.x, work->scl.x, work->scl.x);
    ApplyIndexedLight(6);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njTranslate(0, 0.0f, -11.0f, 0.0f);
    njRotateY(0, object->ptp->twp->ang.y);
    njCnkDrawCachedObject(&boss_last1_scene_object_12);
    njCnkDrawCachedMotion(&boss_last1_scene_object_13, &boss_last1_scene_motion_03, work->scl.z);
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
    ApplyIndexedLight(defaultObjectLightIndex);
}



void BL1PulseDestroy(task *object)
{
}


task *CreateBL1Pulse(task *parent, NJS_VECTOR *position)
{
    task *object;
    ParticlePulseWork *work;

    if (!parent)
        return 0;
    object = CreateChildTask(2, BL1PulseExec, parent);
    if (!object)
        return 0;

    work = (ParticlePulseWork *)object->twp;
    work->position = *position;
    work->sourcePosition = position;
    work->owner = (ParticlePulseWork *)parent->twp;
    work->scale.z = 0.0f;
    CCL_Init(object, &particle_pulse_collision_shapes, 1, 3);
    CCL_SetRange(object, 200.0f);
    object->dest = BL1PulseDestroy;
    object->disp = BL1PulseDisp;
    return object;
}

s32 BL1PulseGetHitFlag(task *object)
{
    if (! object )
        return -1;
    if ( object ->twp->flag & 4)
        return 1;
    return 0;
}


void BL1PulseResetCollision(task *object)
{
    if (object) {
        taskwk *work = object->twp;

        CCL_SetAttackPower(object, 0, 1);
        CCL_SetDefensePower(object, 0, 0);
        work->flag &= ~4;
        work->mode = 0;
        work->smode = 0;
    }
}

void BL1FixedColliderExec(task *object)
{
    if (!sa2GameState.timeStopMask && !sa2GameState.objectUpdatesSuspended)
        CCL_Entry( object );
}


void BL1FixedColliderDestroy(task *object)
{
}


task *CreateBL1FixedCollider(task *parent)
{
    task *object;
    taskwk *work;

    if (!parent)
        return 0;
    object = CreateChildTask(2, BL1FixedColliderExec, parent);
    if (!object)
        return 0;

    work = object->twp;
    work->pos.x = work->pos.z = 0.0f;
    work->pos.y = 147.0f;
    CCL_Init(object, &BossLast1ParticlePulseCollisionShapes, 1, 4);
    object->twp->cwp->flag &= ~0x40;
    CCL_SetRange(object, 200.0f);
    object->dest = BL1FixedColliderDestroy;
    return object;
}

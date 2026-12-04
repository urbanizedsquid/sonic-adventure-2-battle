#include <include/chao/shared/al_particle_gc_local.h>
#include <common/flutter_particle.h>

/* The allocator copies this actual60-byte initial-particle prefix. */
typedef struct SmokeParticleInitialState {
    Angle angle;
    f32 size;
    NJS_POINT3 position;
    u32 color;
    f32 animationFrame;
    Angle tilt;
    NJS_VECTOR velocity;
    Angle angularVelocity;
    AL_PARTICLE_GC *next;
    u32 flags;
    f32 oscillationPhase;
} SmokeParticleInitialState;
size_assert(SmokeParticleInitialState, 0x3C);
extern NJS_TEXLIST egg_golem_eggman_dust_textures_texture_list_bank;

SmokeParticleInitialState egg_golem_eggman_smoke_particle_initial_state = {
#include "assets/Boss_GolemED/egg_golem_eggman_smoke_particles_resource_payload_bank.inc"
    egg_golem_eggman_smoke_particles_resource_payload_bank_fields_0(NULL)
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleFadingStyle = {
    2, &egg_golem_eggman_dust_textures_texture_list_bank, 0, 8,
                                                        0.11f, 0.98f, 0.0065f, 0.03f,
                                                        FlutterParticleUpdateFading, 75000.0f, &egg_golem_eggman_smoke_particle_initial_state, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleStyle = {
    2,        &egg_golem_eggman_dust_textures_texture_list_bank, 0, 8,
    0.06f, 0.98f, -0.001f, 0.05f,
    FlutterParticleUpdate, 22500.0f, &egg_golem_eggman_smoke_particle_initial_state,  0, NULL, NULL
};

#include "assets/stg11D/smoke_particle.inc"
#include <common/flutter_particle_emission.h>

/* Flutter particles and player-attached black-smoke generators. */
#include <common/smoke_particle.h>
#include <common/flutter_particle.h>
#include <include/chao/shared/al_particle_gc_local.h>
#include <stdlib.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmatrix.h>
#include <include/boss/boss_golem/emission_api.h>

size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
static_assert(OFFSET_OF(AL_PARTICLE_GC, oscillationPhase) == 0x38);
static_assert(OFFSET_OF(AL_PARTICLE_GC, angularVelocity) == 0x2C);
static_assert(OFFSET_OF(AL_PARTICLE_GC_DESCRIPTOR, frameCount) == 0x0C);
static_assert(OFFSET_OF(AL_PARTICLE_GC_DESCRIPTOR, growth) == 0x1C);
static_assert(OFFSET_OF(AL_PARTICLE_GC_DESCRIPTOR, update) == 0x20);
AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern AL_PARTICLE_GC_DESCRIPTOR FlutterParticleFadingStyle;
extern AL_PARTICLE_GC_DESCRIPTOR FlutterParticleStyle;

AL_PARTICLE_GC *CircleEmitParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&FlutterParticleFadingStyle);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = NJM_DEG_ANG((20.0f * ((1.0f / 32768.0f) * rand()) - 10.0f));
        particle->angularVelocity = NJM_DEG_ANG(((1.0f / 32768.0f) * rand() - 0.5f));
        particle->oscillationPhase = 16.0f * ((1.0f / 32768.0f) * rand());
        particle->animationFrame += (1.0f / 32768.0f) * rand();
    }
    return particle;
}

AL_PARTICLE_GC *FlutterParticleCreate(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&FlutterParticleStyle);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = NJM_DEG_ANG((20.0f * ((1.0f / 32768.0f) * rand()) - 10.0f));
        particle->angularVelocity = NJM_DEG_ANG(((1.0f / 32768.0f) * rand() - 0.5f));
        particle->oscillationPhase = 16.0f * ((1.0f / 32768.0f) * rand());
        particle->animationFrame += (1.0f / 32768.0f) * rand();
    }
    return particle;
}
// Fold the second half of the period back toward zero.
u32 FlutterParticleReflectPhase(u32 value, u32 halfRange)
{
    u32 period = halfRange * 2;
    u32 remainder = value % period;
    if (remainder >= halfRange) remainder = period - remainder;
    return remainder;
}

s32 FlutterParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
{
    particle->angle = (Angle)((u32)particle->angle + (u32)particle->angularVelocity);
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z *= style->drag;
    particle->animationFrame += style->frameSpeed;
    particle->tilt = 0x4000 + NJM_DEG_ANG((s32)(FlutterParticleReflectPhase((u32)particle->oscillationPhase, 16) - 8));
    particle->oscillationPhase += (16.0f / 60.0f);
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        particle->color = (particle->color & 0xFFFFFF) | ((particle->color >> 1) & 0xFF000000);
        if ((particle->color & 0xFF000000) != 0) return 1;
        return 0;
    }
    return 1;
}

s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
{
    particle->angle = (Angle)((u32)particle->angle + (u32)particle->angularVelocity);
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z *= style->drag;
    particle->animationFrame += style->frameSpeed;
    particle->tilt = 0x4000 + NJM_DEG_ANG((s32)(FlutterParticleReflectPhase((u32)particle->oscillationPhase, 16) - 8));
    particle->oscillationPhase += (16.0f / 60.0f);
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        return 0;
    }
    return 1;
}

/* The common player record is SDK-owned; these two observed points belong to
 * the character extension. Intervening character-specific fields are unknown. */
typedef struct SmokeAttachmentPlayerWork {
    playerwk base;
    u8 opaqueValuesBeforePoint3F4[0x98];
    NJS_POINT3 point3F4;
    NJS_POINT3 point400;
} SmokeAttachmentPlayerWork;
size_assert(playerwk, 0x35C);
size_assert(SmokeAttachmentPlayerWork, 0x40C);
static_assert(OFFSET_OF(playerwk, hp) == 0x48);
static_assert(OFFSET_OF(playerwk, rightfoot_pos) == 0x200);
static_assert(OFFSET_OF(playerwk, leftfoot_pos) == 0x20C);
static_assert(OFFSET_OF(playerwk, user0_pos) == 0x218);
static_assert(OFFSET_OF(playerwk, root_pos) == 0x230);
static_assert(OFFSET_OF(playerwk, tails_pos) == 0x23C);
static_assert(OFFSET_OF(playerwk, bazooka_pos) == 0x248);
static_assert(OFFSET_OF(playerwk, powergun_pos) == 0x254);
static_assert(OFFSET_OF(SmokeAttachmentPlayerWork, point3F4) == 0x3F4);
static_assert(OFFSET_OF(SmokeAttachmentPlayerWork, point400) == 0x400);
size_assert(task, 0x50);
size_assert(taskwk, 0x30);
static_assert(OFFSET_OF(task, awp) == 0x40);
static_assert(OFFSET_OF(task, twp) == 0x34);
static_assert(OFFSET_OF(taskwk, pos) == 0x14);
static_assert(OFFSET_OF(taskwk, scl) == 0x20);
extern const NJS_VECTOR SmokeCircleBaseVelocity;
extern const NJS_VECTOR SmokeCircleBasePosition;
extern char BlackSmokeGeneratorName[];
extern char BrokenDownSmokeName[];
extern task *BrokenDownSmokeTasks[2];
/* The defining MAIN gunfire interface uses all four original GP arguments. */
void CreatePowderEffects(s32, s32, const NJS_POINT3 *, const NJS_VECTOR *);

void FlutterParticleEmitCircle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, float radius,
                               float scale, int count)
{
    NJS_VECTOR baseVelocity = SmokeCircleBaseVelocity;
    NJS_VECTOR basePosition = SmokeCircleBasePosition;
    NJS_VECTOR particlePosition;
    NJS_VECTOR particleVelocity;
    unsigned char i;
    int angleStep = 65536 / count;
    int angle = 0;
    basePosition.z = radius;
    njPushMatrixEx();
    njUnitMatrix(0);
    baseVelocity.y *= scale;
    baseVelocity.z *= scale;
    for (i = 0; i < count; ++i) {
        njRotateY(0, angle);
        njCalcPoint(0, &basePosition, &particlePosition);
        njCalcVector(0, &baseVelocity, &particleVelocity);
        particlePosition.x += position->x;
        particlePosition.y += position->y;
        particlePosition.z += position->z;
        particleVelocity.x += velocity->x;
        particleVelocity.y += velocity->y;
        particleVelocity.z += velocity->z;
        CircleEmitParticle(&particlePosition, &particleVelocity, scale);
        angle = (int)((u32)angle + (u32)angleStep);
    }
    njPopMatrixEx();
}

const NJS_VECTOR SmokeCircleBaseVelocity = {ASSET_SmokeCircleBaseVelocity};
const NJS_VECTOR SmokeCircleBasePosition = {ASSET_SmokeCircleBasePosition};
// Select the player's attachment point by mode, using the offset only for the default point.
void SmokeAttachmentPosition(taskwk *work)
{
    SmokeAttachmentPlayerWork *player = (SmokeAttachmentPlayerWork *)playertp[work->smode]->awp;
    switch (work->mode) {
    case 0:
        work->pos = player->base.root_pos;
        break;
    case 3:
        work->pos = player->base.rightfoot_pos;
        break;
    case 4:
        work->pos = player->base.leftfoot_pos;
        break;
    case 7:
        work->pos = player->base.tails_pos;
        break;
    case 8:
        work->pos = player->base.bazooka_pos;
        break;
    case 9:
        work->pos = player->base.powergun_pos;
        break;
    case 10:
        work->pos = player->point3F4;
        break;
    case 11:
        work->pos = player->point400;
        break;
    default:
        work->pos = player->base.user0_pos;
        njAddVector(&work->pos, &work->scl);
        break;
    }
}
// Emit smoke at random intervals until the count runs out or the player disappears.
void BlackSmokeGeneratorExec(task *tp)
{
    taskwk *work = tp->twp;
    if (!playerpwp[work->smode]) {
        DestroyTask(tp);
        return;
    }
    if (sa2GameState.timeStopMask)
        return;
    if (work->mode <= 0) {
        struct {
            s32 remaining;
            f32 delay;
        } emission;
        NJS_VECTOR velocity;
        SmokeAttachmentPosition(work);
        velocity.x = 0.0f;
        velocity.y = 0.45f;
        velocity.z = 0.0f;
        FlutterParticleCreate(&work->pos, &velocity, 0.2f);
        emission.remaining = work->btimer;
        if (--emission.remaining <= 0) {
            FreeTask(tp);
            return;
        }
        work->btimer = (u8)emission.remaining;
        emission.delay = 8.0f + 24.0f * (0.000030517578f * rand());
        work->mode = (s8)emission.delay;
    } else
        --work->mode;
}
// Start a smoke emitter for the player with a randomized delay and lateral offset.
void CreateBlackSmokeGenerator(s32 player, s32 count)
{
    task *tp = CreateElementalTask(IM_TWK, LEV_5, BlackSmokeGeneratorExec, BlackSmokeGeneratorName);
    if (tp) {
        taskwk *work = tp->twp;
        NJS_POINT2 lateral;
        work->smode = (s8)player;
        work->btimer = (u8)count;
        work->mode = (s8)(16.0f * (0.000030517578f * rand()));
        lateral.x = 2.0f * (0.000030517578f * rand());
        work->scl.x = lateral.x;
        lateral.y = 2.0f * (0.000030517578f * rand());
        work->scl.z = lateral.y;
        SmokeAttachmentPosition(work);
        if (0.000030517578f * rand() >= 0.9f) {
            NJS_VECTOR velocity;
            NJS_POINT3 position = work->pos;
            velocity.x = 0.0f;
            velocity.y = 0.5f;
            velocity.z = 0.0f;
            CreatePowderEffects(player, 8, &position, &velocity);
        }
    }
}
// Reserve one smoke task per player, attaching it to the parent when supplied.
task *CreateBrokenDownSmoke(s32 player, task *parent)
{
    task **slot;
    task *tp;
    // original bug - the signed player check admits a negative index into the two smoke task slots.
    if (player < 2) {
        slot = &BrokenDownSmokeTasks[player];
        if (!*slot) {
            if (parent)
                tp = CreateChildTask(IM_TWK, BrokenDownSmokeExec, parent);
            else
                tp = CreateElementalTask(IM_TWK, LEV_1, BrokenDownSmokeExec, BrokenDownSmokeName);
            if (tp) {
                taskwk *work = tp->twp;
                tp->dest = BrokenDownSmokeDestroy;
                work->btimer = (u8)player;
                *slot = tp;
                return tp;
            }
        }
    }
    return NULL;
}

void BrokenDownSmokeDestroy(task *tp)
{
    // original bug - the smoke destructor indexes its task slots with the unchecked stored player byte.
    task **slot = &BrokenDownSmokeTasks[tp->twp->btimer];
    if (*slot == tp)
        *slot = NULL;
}
// Emit smoke on sixteen-frame boundaries, more often as the player's health drops.
void BrokenDownSmokeExec(task *tp)
{
    s32 player = tp->twp->btimer;
    playerwk *work = playerpwp[player];
    s32 threshold;
    if (!work) {
        DestroyTask(tp);
        return;
    }
    if (sa2GameState.timeStopMask)
        return;
    threshold = (s32)(1.6f * (10.0f - work->hp));
    if (threshold > 0) {
        u32 frame = sa2GameState.stageFrameCount;
        if ((frame & 0xF) == 0 && ((frame & 0xFF) >> 4) < (u32)threshold)
            CreateBlackSmokeGenerator(player, 2);
    }
}

char BlackSmokeGeneratorName[24] __attribute__((aligned(4))) = "BlackSmokeGeneratorExec";
task *BrokenDownSmokeTasks[2] = {NULL, NULL};
char BrokenDownSmokeName[20] __attribute__((aligned(4))) = "BrokenDownSmokeExec";

#include "common/static_collision_tasks.h"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>

void CCL_CalcRangeFromWork(colliwk *collision);
extern const f32 egg_golem_eggman_static_collision_dimension_padding[2];

void SetStaticCollisionDimensions(taskwk *work)
{
    CCL_INFO *info = work->cwp->info;
    info->a = egg_golem_eggman_static_collision_dimension_padding[0] + work->scl.x;
    info->b = egg_golem_eggman_static_collision_dimension_padding[0] + work->scl.y;
    info->c = egg_golem_eggman_static_collision_dimension_padding[0] + work->scl.z;
    CCL_CalcRangeFromWork(work->cwp);
}

const f32 egg_golem_eggman_static_collision_dimension_padding[2] = {10.0f, 0.0f};

int32_t CheckRangeOut(task *);
void SetStaticCollisionDimensions(taskwk *);
extern CCL_INFO shared_static_collision_tasks_collision_shapes_1[1];
extern CCL_INFO shared_static_collision_tasks_collision_shapes_2[1];
extern CCL_INFO shared_static_collision_tasks_collision_shapes_3[1];
extern CCL_INFO shared_static_collision_tasks_collision_shapes_4[1];
size_assert(CCL_INFO, 0x30);

void ObjectCollisionSphere(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        switch (twp->mode) {
        case 0:
            CCL_Init(tp, shared_static_collision_tasks_collision_shapes_1, 1, 4);
            SetStaticCollisionDimensions(twp);
            twp->mode = 1;
            break;
        case 1:
            CCL_Entry(tp);
            break;
        default:
            twp->mode = 0;
            break;
        }
    }
}

void ObjectCollisionCylinder(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        switch (twp->mode) {
        case 0:
            CCL_Init(tp, shared_static_collision_tasks_collision_shapes_2, 1, 4);
            SetStaticCollisionDimensions(twp);
            twp->mode = 1;
            break;
        case 1:
            CCL_Entry(tp);
            break;
        default:
            twp->mode = 0;
            break;
        }
    }
}

void ObjectCollisionRectangle(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        switch (twp->mode) {
        case 0:
            CCL_Init(tp, shared_static_collision_tasks_collision_shapes_3, 1, 4);
            SetStaticCollisionDimensions(twp);
            twp->mode = 1;
            break;
        case 1:
            CCL_Entry(tp);
            break;
        default:
            twp->mode = 0;
            break;
        }
    }
}

void ObjectCollisionWall(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        switch (twp->mode) {
        case 0:
            CCL_Init(tp, shared_static_collision_tasks_collision_shapes_4, 1, 8);
            SetStaticCollisionDimensions(twp);
            twp->mode = 1;
            break;
        case 1:
            CCL_Entry(tp);
            break;
        default:
            twp->mode = 0;
            break;
        }
    }
}

CCL_INFO shared_static_collision_tasks_collision_shapes_1[1] = {
    {0, 0, 119, -32, 0x00000000u, {0.0f, 0.0f, 0.0f}, 10.0f, 10.0f, 10.0f, 0.0f, 0, 0, 0},
};
CCL_INFO shared_static_collision_tasks_collision_shapes_2[1] = {
    {0, 1, 119, -32, 0x00000000u, {0.0f, 0.0f, 0.0f}, 10.0f, 10.0f, 10.0f, 0.0f, 0, 0, 0},
};
CCL_INFO shared_static_collision_tasks_collision_shapes_3[1] = {
    {0, 3, 119, -32, 0x00002000u, {0.0f, 0.0f, 0.0f}, 40.0f, 30.0f, 10.0f, 0.0f, 0, 0, 0},
};
CCL_INFO shared_static_collision_tasks_collision_shapes_4[1] = {
    {0, 9, 119, -32, 0x00000000u, {0.0f, 0.0f, 0.0f}, 40.0f, 30.0f, 10.0f, 0.0f, 0, 0, 0},
};

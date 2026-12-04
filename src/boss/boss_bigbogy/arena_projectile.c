#include "assets/boss_bigbogyD/arena_projectile.inc"

#include <samt/core.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/sound.h>
#include <include/boss/boss_bigbogy/projectile_work.h>
#include <MAIN/game_state.h>
#include <MAIN/constant_material_api.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/misc.h>

typedef struct BigBogyFlightMotionTail {
    NJS_POINT3 target;
    NJS_VECTOR velocity;
} BigBogyFlightMotionTail;
size_assert(BigBogyFlightMotionTail, 0x18);
static_assert(0x28 + offsetof(BigBogyFlightMotionTail, target) == 0x28);
static_assert(0x28 + offsetof(BigBogyFlightMotionTail, velocity) == 0x34);
#define BIGBOGY_FLIGHT_TARGET(p) ((NJS_POINT3 *)((u8 *)(p)+0x28+offsetof(BigBogyFlightMotionTail,target)))

Angle RotateBigBogyArenaPoint(task *, const NJS_POINT3 *, Angle, NJS_POINT3 *);
f32 sqrtf(f32);
extern const NJS_POINT3 king_boom_boo_stage_main_points_1;
f32 GetBigBogyArenaRadius(const NJS_POINT3 *, NJS_VECTOR *);
void GetBigBogyArenaRadialPoint(const NJS_VECTOR *, f32, NJS_POINT3 *);
extern char king_boom_boo_bogy_fire_breath_bexec_text[20];
Angle GetBigBogyArenaTangent(task *, const NJS_POINT3 *);
s32 GetBigBogyMode(void);
f32 fabsf(f32);
void __njColorBlendingMode(int, int);
void gjDrawWorldBillboard(const NJS_SPRITE *, s32, u32);
void RumbleBigBogyHit(task *);
s32 IsBigBogyBreathActive(void);
f32 atan2f(f32, f32);
extern NJS_TEXLIST king_boom_boo_chunk_scene_assets_texture_list;
extern f32 king_boom_boo_fire_breath_runtime_settings_float_values_1[10];
extern Angle king_boom_boo_fire_breath_runtime_settings_angles_1;
enum { BIGBOGY_PROJECTILE_DISTANCE = 6, BIGBOGY_RING_DISTANCE = 7 };
extern char king_boom_boo_bogy_fire_bowl_exec_text[];
extern char king_boom_boo_bogy_colli_exec_text[];
typedef struct BigBogyFlightStart {
    f32 blendStep;
    f32 blend;
    f32 speed;
    const NJS_POINT3 *parentPosition;
} BigBogyFlightStart;

size_assert(BigBogyFlightStart, 0x10);
static_assert(offsetof(BigBogyFlightStart, parentPosition) == 0xC);

enum {
    BIGBOGY_FLIGHT_SCALE = 0,
    BIGBOGY_FLIGHT_SCALE_STEP = 1,
    BIGBOGY_FLIGHT_HEIGHT = 3,
    BIGBOGY_PROJECTILE_ALPHA = 4,
    BIGBOGY_PROJECTILE_DURATION = 5,
};

#define BIGBOGY_FLIGHT_COMPONENT(work, field) \
    (((f32 *)(work))[(0x28 + offsetof(BigBogyFlightMotionTail, field)) / sizeof(f32)])
#define BIGBOGY_FLIGHT_VELOCITY(work) \
    ((NJS_VECTOR *)((u8 *)(work) + 0x28 + offsetof(BigBogyFlightMotionTail, velocity)))

#define BIGBOGY_PROJECTILE_COMPONENT(work, field) \
    (((f32 *)(work))[(BIGBOGY_PROJECTILE_TAIL_OFFSET + offsetof(BigBogyProjectileMotionTail, field)) / sizeof(f32)])

void ApplyBigBogyKnockback(task *tp);
s32 CheckBigBogySphereHit(task *tp, f32 radius);
s32 CheckBigBogyCylinderHit(task *tp, f32 horizontal_radius, f32 vertical_radius);
void GrowBogyFireBowl(task *tp);
void ShrinkBogyFireBowl(task *tp);
void MoveBogyFireBowl(task *tp);
void LaunchBogyFireBowl(task *tp);
void EndBogyFireBowlFlight(task *tp);
void TickBogyFireBowlFuse(task *tp);
void BogyFireBowlExec(task *tp);
void BogyFireBowlExec_DisplayDelayed(task *tp);
void BogyFireBowlExec_Destroy(task *tp);
task *CreateBogyFireBowl(void *owner, void *input);
void BogyFireWallExec(task *tp);
void BogyFireWallExec_DisplayDelayed(task *tp);
void BogyFireWallExec_Destroy(task *tp);
task *CreateBogyFireWall(task *parent, const NJS_POINT3 *position, s32 count, f32 scale);
void BogyFireBreathBExec(task *tp);
void BogyFireBreathBExec_DisplayDelayed(task *tp);
task *CreateBogyFireBreathB(const NJS_POINT3 *position, s32 kind);
void BigBogyBreathParticleExec(task *tp);
task *CreateBigBogyBreathParticle(task *parent, const NJS_POINT3 *target, s8 kind);
void BigBogyBreathEmitterExec(task *tp);
void DestroyBogyFireBreathEffect(task *tp);
task *CreateBigBogyBreathEmitter(task *parent, const NJS_POINT3 *position);

extern const f32 king_boom_boo_arena_projectile_float_zero;
extern const f32 king_boom_boo_create_bogy_fire_breath_b_float_half;
extern const f32 kingBoomBooBreathParticleGrowthStep;
extern const f32 kingBoomBooBreathScaleDecayFactor;

void ApplyBigBogyKnockback(task *tp)
{
    u8 framePad
        [20]; // stack padding
    taskwk *work = tp->twp;
    Angle heading;
    NJS_VECTOR velocity;
    s16 flags = playertwp[0]->flag;
    if (!(flags & 4)) {
        playertwp[0]->flag = flags | 4;
    }
    heading = GetBigBogyArenaTangent(tp, &work->pos);
    velocity.x = 5.0f * njSin(heading);
    velocity.y = 1.0f;
    velocity.z = 5.0f * njCos(heading);
    SetVelocityP(0, velocity.x, velocity.y, velocity.z);
}

const f32 king_boom_boo_arena_projectile_float_zero =
    ASSET_king_boom_boo_arena_projectile_float_zero;

s32 CheckBigBogySphereHit(task *tp, f32 radius)
{
    taskwk *work = tp->twp;
    NJS_VECTOR delta;
    if ((s8)GetBigBogyMode() == 12)
        return 0;
    delta.x = playertwp[0]->pos.x - work->pos.x;
    delta.y = playertwp[0]->pos.y - work->pos.y;
    delta.z = playertwp[0]->pos.z - work->pos.z;
    if (njScalor(&delta) < radius) {
        ApplyBigBogyKnockback(tp);
        return 1;
    }
    return 0;
}

s32 CheckBigBogyCylinderHit(task *tp, f32 horizontal_radius, f32 vertical_radius)
{
    taskwk *work = tp->twp;
    NJS_VECTOR delta;
    if ((s8)GetBigBogyMode() == 12)
        return 0;
    delta.x = playertwp[0]->pos.x - work->pos.x;
    delta.y = playertwp[0]->pos.y - work->pos.y;
    delta.z = playertwp[0]->pos.z - work->pos.z;
    if (sqrtf(delta.x * delta.x + delta.z * delta.z) < horizontal_radius &&
        fabsf(delta.y) < vertical_radius) {
        ApplyBigBogyKnockback(tp);
        return 1;
    }
    return 0;
}

void GrowBogyFireBowl(task *tp)
{
    taskwk *work = tp->twp;
    BigBogyFlightStart *flight = (BigBogyFlightStart *)tp->mwp;

    switch (work->smode) {
    case 0:
        work->scl.y =
            king_boom_boo_fire_breath_runtime_settings_float_values_1[BIGBOGY_FLIGHT_SCALE_STEP];
        ++work->smode;
        /* fall through */
    case 1:
        if (work->scl.x <
            king_boom_boo_fire_breath_runtime_settings_float_values_1[BIGBOGY_FLIGHT_SCALE]) {
            work->scl.x += work->scl.y;
            if (work->scl.x >=
                king_boom_boo_fire_breath_runtime_settings_float_values_1[BIGBOGY_FLIGHT_SCALE]) {
                work->scl.x =
                    king_boom_boo_fire_breath_runtime_settings_float_values_1[BIGBOGY_FLIGHT_SCALE];
                ++work->smode;
            }
        }
        break;
    case 2:
        break;
    }
    work->pos = *flight->parentPosition;
    work->pos.y += king_boom_boo_fire_breath_runtime_settings_float_values_1[BIGBOGY_FLIGHT_HEIGHT];
}

void ShrinkBogyFireBowl(task *tp)
{
    taskwk *work = tp->twp;
    switch (work->smode) {
    case 0:
        work->scl.y = 0.0500000007f;
        ++work->smode;
        /* fall through */
    case 1:
        work->scl.x -= work->scl.y;
        if (work->scl.x < 0.0500000007f)
            FreeTask(tp);
        break;
    }
}

void MoveBogyFireBowl(task *tp)
{
    taskwk *work = tp->twp;
    BigBogyFlightStart *flight = (BigBogyFlightStart *)tp->mwp;
    u8 frameHigh
        [44]; // stack padding
    NJS_VECTOR direction;
    struct {
        NJS_VECTOR delta;
        f32 length;
    } displacement;
    Angle heading;
    f32 xSquared;
    f32 distance;
    f32 sine;
    f32 cosine;

    switch (work->smode) {
    case 0:
        displacement.delta.z = BIGBOGY_FLIGHT_COMPONENT(flight, target.z) - work->pos.z;
        distance = displacement.delta.z * displacement.delta.z;
        displacement.delta.x = BIGBOGY_FLIGHT_COMPONENT(flight, target.x) - work->pos.x;
        xSquared = displacement.delta.x * displacement.delta.x;
        displacement.delta.y = BIGBOGY_FLIGHT_COMPONENT(flight, target.y) - work->pos.y;
        displacement.length =
            sqrtf(distance + (xSquared + displacement.delta.y * displacement.delta.y));
        flight->speed = 10.0f;
        flight->blend = *(const f32 *)&king_boom_boo_arena_projectile_float_zero;
        flight->blendStep = flight->speed / displacement.length;
        ++work->smode;
        /* fall through */
    case 1:
        direction.x = BIGBOGY_FLIGHT_COMPONENT(flight, target.x) - work->pos.x;
        direction.y = BIGBOGY_FLIGHT_COMPONENT(flight, target.y) - work->pos.y;
        direction.z = BIGBOGY_FLIGHT_COMPONENT(flight, target.z) - work->pos.z;
        njUnitVector(&direction);
        heading = GetBigBogyArenaTangent(NULL, &work->pos);
        sine = njSin(heading);
        cosine = njCos(heading);
        BIGBOGY_FLIGHT_COMPONENT(flight, velocity.x) =
            flight->blend * (direction.x * flight->speed) +
            (1.0f - flight->blend) * (sine * flight->speed);
        BIGBOGY_FLIGHT_COMPONENT(flight, velocity.y) =
            flight->blend * (direction.y * flight->speed) +
            (1.0f - flight->blend) *
                (*(const f32 *)&king_boom_boo_arena_projectile_float_zero * flight->speed);
        BIGBOGY_FLIGHT_COMPONENT(flight, velocity.z) =
            flight->blend * (direction.z * flight->speed) +
            (1.0f - flight->blend) * (cosine * flight->speed);
        njAddVector(&work->pos, BIGBOGY_FLIGHT_VELOCITY(flight));
        flight->blend += flight->blendStep;
        if (flight->blend > 1.0f)
            ++work->smode;
        break;
    case 2:
        njAddVector(&work->pos, BIGBOGY_FLIGHT_VELOCITY(flight));
        break;
    }

    if (work->pos.y < king_boom_boo_stage_main_points_1.y) {
        SE_CallAtPoint(12, NULL, 0, 120, &work->pos);
        CreateBogyFireWall(NULL, &work->pos, 8, 1.20000005f);
        RumbleBigBogyHit(tp);
        work->mode = 2;
        work->smode = 0;
    }
    distance = GetBigBogyArenaRadius(&work->pos, NULL);
    if (distance < 120.0f) {
        CreateBogyFireWall(NULL, &work->pos, 8, 1.20000005f);
        RumbleBigBogyHit(tp);
        SE_CallAtPoint(12, NULL, 0, 120, &work->pos);
        work->mode = 2;
        work->smode = 0;
    }
    if (distance > 400.0f) {
        SE_CallAtPoint(12, NULL, 0, 120, &work->pos);
        CreateBogyFireWall(NULL, &work->pos, 8, 1.20000005f);
        work->mode = 2;
        work->smode = 0;
    }
    if (CheckBigBogySphereHit(tp, 15.0f) == 1) {
        CreateBogyFireWall(NULL, &work->pos, 8, 1.20000005f);
        SE_CallAtPoint(12, NULL, 0, 120, &work->pos);
        RumbleBigBogyHit(tp);
        work->mode = 2;
        work->smode = 0;
    }
}

void LaunchBogyFireBowl(task *tp)
{
    taskwk *work = tp->twp;
    motionwk *flight = tp->mwp;
    NJS_POINT3 player;
    const taskwk *playerWork = playertwp[0];
    NJS_POINT3 rotated;
    Angle heading;

    player = playerWork->pos;
    heading = GetBigBogyArenaTangent(tp, &work->pos);
    if (DiffAngle(heading, (s32)(10430.38043493439 * atan2f(player.x - work->pos.x,
                                                            player.z - work->pos.z))) < 0x5555) {
        *BIGBOGY_FLIGHT_TARGET(flight) = player;
    } else {
        RotateBigBogyArenaPoint(tp, &work->pos, -0x5555, &rotated);
        *BIGBOGY_FLIGHT_TARGET(flight) = rotated;
    }
    SE_CallAtPoint(11, NULL, 0, 120, &work->pos);
    work->mode = 1;
    work->smode = 0;
}

void EndBogyFireBowlFlight(task *tp)
{
    taskwk *work = tp->twp;
    work->mode = 2;
    work->smode = 0;
}


void TickBogyFireBowlFuse(task *tp)
{
    taskwk *work = tp->twp;
    if (work->wtimer-- == 0) {
        EndBogyFireBowlFlight(tp);
        CreateBogyFireWall(NULL, &work->pos, 8, 1.0f);
    }
}

void BogyFireBowlExec(task *tp)
{
    taskwk *work = tp->twp;
    if (!sa2GameState.timeStopMask) {
        switch (work->mode) {
        case 0:
            GrowBogyFireBowl(tp);
            break;
        case 2:
            ShrinkBogyFireBowl(tp);
            break;
        case 1:
            MoveBogyFireBowl(tp);
            break;
        case 3:
            TickBogyFireBowlFuse(tp);
            break;
        }
        ++work->ang.x;
        if (work->ang.x == 10)
            work->ang.x = 0;
    }
}

const NJS_TEXANIM king_boom_boo_arena_projectile_texture_animation_1 = {
    ASSET_king_boom_boo_arena_projectile_texture_animation_1};

const NJS_SPRITE king_boom_boo_arena_projectile_sprite_1 = {
#include "assets/boss_bigbogyD/king_boom_boo_arena_projectile_sprite_1.inc"
    king_boom_boo_arena_projectile_sprite_1_fields_0(NULL, NULL)};

void BogyFireBowlExec_DisplayDelayed(task *tp)
{
    NJS_POINT2 size;
    taskwk *work = tp->twp;
    NJS_TEXANIM animation = king_boom_boo_arena_projectile_texture_animation_1;
    NJS_SPRITE sprite = king_boom_boo_arena_projectile_sprite_1;
    f32 alpha;

    size.x = size.y = work->scl.x;
    sprite.sy = size.y;
    sprite.sx = size.x;
    sprite.p = work->pos;
    sprite.tlist = &king_boom_boo_chunk_scene_assets_texture_list;
    sprite.tanim = &animation;
    sprite.tanim->texid = work->ang.x;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    alpha = king_boom_boo_fire_breath_runtime_settings_float_values_1[BIGBOGY_PROJECTILE_ALPHA];
    constant_material_set(alpha, 1.0f, 1.0f, 1.0f);
    njSetTexture(&king_boom_boo_chunk_scene_assets_texture_list);
    gjDrawWorldBillboard(&sprite, 0, 50);
    constant_material_set(*(const f32 *)&king_boom_boo_arena_projectile_float_zero,
                          *(const f32 *)&king_boom_boo_arena_projectile_float_zero,
                          *(const f32 *)&king_boom_boo_arena_projectile_float_zero,
                          *(const f32 *)&king_boom_boo_arena_projectile_float_zero);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}



void BogyFireBowlExec_Destroy(task *tp)
{
}


task *CreateBogyFireBowl(void *owner, void *input)
{
    task *tp;
    taskwk *work;
    BigBogyFlightStart *movement;

    if (owner == NULL)
        return NULL;
    tp = CreateElementalTask(IM_TWK, LEV_3, BogyFireBowlExec,
                             king_boom_boo_bogy_fire_bowl_exec_text);
    if (tp == NULL)
        return NULL;
    work = tp->twp;
    movement = syCalloc(1, 0x40);
    if (movement == NULL) {
        FreeTask(tp);
        return NULL;
    }
    tp->mwp = (motionwk *)movement;
    work->scl.x = work->scl.y = work->scl.z =
        *(const f32 *)&king_boom_boo_arena_projectile_float_zero;
    work->ang.z = (Angle)(uintptr_t)owner;
    movement->parentPosition = input;
    tp->disp_dely = BogyFireBowlExec_DisplayDelayed;
    tp->dest = BogyFireBowlExec_Destroy;
    return tp;
}

const f32 king_boom_boo_create_bogy_fire_breath_b_float_half =
    ASSET_king_boom_boo_create_bogy_fire_breath_b_float_half;

void BogyFireWallExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    u16 previous;
    if (sa2GameState.timeStopMask == 0 && sa2GameState.objectUpdatesSuspended == 0) {
        previous = work->wtimer;
        work->wtimer = previous + 1;
        if (previous == 2 && !(work->flag & 0x100)) {
            work->flag |= 0x100;
            position = work->pos;
            position.y += 12.0f * work->scl.x;
            CreateBogyFireWall(tp, &position, (u8)work->smode, 0.949999988f * work->scl.x);
        }
        if (work->wtimer >= 32) {
            FreeTask(tp);
            return;
        }
        work->ang.x = work->wtimer >> 1;
        if (work->ang.x > 15)
            work->ang.x = 15;
        work->scl.z = 1.0f - 0.03125f * (f32)work->wtimer;
        {
            const f32 *minimum;
            if (work->scl.z < *(minimum = &king_boom_boo_arena_projectile_float_zero)) {
                work->scl.z = *minimum;
                FreeTask(tp);
            }
        }
        if (CheckBigBogySphereHit(tp, 15.0f) == 1)
            FreeTask(tp);
    }
}

const NJS_TEXANIM king_boom_boo_arena_projectile_texture_animation_2 = {
    ASSET_king_boom_boo_arena_projectile_texture_animation_2};

const NJS_SPRITE king_boom_boo_arena_projectile_sprite_2 = {
#include "assets/boss_bigbogyD/king_boom_boo_arena_projectile_sprite_2.inc"
    king_boom_boo_arena_projectile_sprite_2_fields_0(&king_boom_boo_chunk_scene_assets_texture_list,
                                                     NULL)};

void BogyFireWallExec_DisplayDelayed(task *tp)
{
    taskwk *work = tp->twp;
    NJS_TEXANIM anim = king_boom_boo_arena_projectile_texture_animation_2;
    NJS_SPRITE sprite = king_boom_boo_arena_projectile_sprite_2;
    sprite.sx = sprite.sy = work->scl.x;
    sprite.p = work->pos;
    sprite.tanim = &anim;
    sprite.tanim->texid = work->ang.x + 10;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    constant_material_set(work->scl.z, work->scl.z, work->scl.z, work->scl.z);
    njSetTexture(&king_boom_boo_chunk_scene_assets_texture_list);
    gjDrawWorldBillboard(&sprite, 0, 50);
    constant_material_set(*(const f32 *)&king_boom_boo_arena_projectile_float_zero,
                          *(const f32 *)&king_boom_boo_arena_projectile_float_zero,
                          *(const f32 *)&king_boom_boo_arena_projectile_float_zero,
                          *(const f32 *)&king_boom_boo_arena_projectile_float_zero);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}

void BogyFireWallExec_Destroy(task *tp)
{
}


task *CreateBogyFireWall(task *parent, const NJS_POINT3 *position, s32 count, f32 scale)
{
    task *created;
    taskwk *work;
    if ((s8)count <= 0)
        return NULL;
    created = parent != NULL ? CreateChildTask(IM_TWK, BogyFireWallExec, parent)
                             : CreateElementalTask(IM_TWK, LEV_3, BogyFireWallExec,
                                                   king_boom_boo_bogy_fire_wall_exec_text);
    if (created == NULL)
        return NULL;
    work = created->twp;
    work->pos = *position;
    work->smode = count - 1;
    work->wtimer = 0;
    work->scl.x = scale;
    work->scl.z = 1.0f;
    if ((s8)work->smode > 5)
        SE_CallAtPoint(12, NULL, 0, 120, &work->pos);
    created->disp_dely = BogyFireWallExec_DisplayDelayed;
    created->dest = BogyFireWallExec_Destroy;
    return created;
}

const f32 kingBoomBooBreathParticleGrowthStep =
    ASSET_lbl_85_rodata_764;
const f32 kingBoomBooBreathScaleDecayFactor = ASSET_lbl_85_rodata_768;

void BogyFireBreathBExec(task *tp)
{
    taskwk *work = tp->twp;
    u16 previous;
    if (sa2GameState.timeStopMask == 0 && sa2GameState.objectUpdatesSuspended == 0) {
        switch ((s8)work->smode) {
        case 0:
            ++work->smode;
            /* fall through */
        case 1:
            work->scl.x += work->scl.y;
            work->pos.y =
                10.0f + king_boom_boo_stage_main_points_1.y + 8.0f * (work->scl.x * work->scl.x);
            if (work->scl.x >= work->scl.z) {
                work->scl.x = work->scl.z;
                work->wtimer = 1;
                ++work->smode;
            }
            break;
        case 2:
            previous = work->wtimer;
            work->wtimer = previous - 1;
            if (previous == 0)
                ++work->smode;
            break;
        case 3:
            work->scl.x -= work->scl.y;
            work->pos.y =
                10.0f + king_boom_boo_stage_main_points_1.y + 8.0f * (work->scl.x * work->scl.x);
            if (work->scl.x < 0.4f) {
                if (IsBigBogyBreathActive() == 1)
                    CreateBogyFireBreathB(&work->pos, work->ang.z + 0x800);
                ++work->smode;
            }
            break;
        case 4:
            work->scl.x -= work->scl.y;
            work->pos.y =
                10.0f + king_boom_boo_stage_main_points_1.y + 8.0f * (work->scl.x * work->scl.x);
            if (work->scl.x < *(const f32 *)&kingBoomBooBreathScaleDecayFactor)
                FreeTask(tp);
            break;
        }
        CheckBigBogySphereHit(tp, 50.0f);
        CheckBigBogyCylinderHit(tp, 30.0f, 100.0f);
        ++work->ang.x;
        if (work->ang.x == 15)
            work->ang.x = 0;
    }
}

const NJS_TEXANIM king_boom_boo_arena_projectile_texture_animation_3 = {
    ASSET_king_boom_boo_arena_projectile_texture_animation_3};

const NJS_SPRITE king_boom_boo_arena_projectile_sprite_3 = {
#include "assets/boss_bigbogyD/king_boom_boo_arena_projectile_sprite_3.inc"
    king_boom_boo_arena_projectile_sprite_3_fields_0(&king_boom_boo_chunk_scene_assets_texture_list,
                                                     NULL)};

void BogyFireBreathBExec_DisplayDelayed(task *tp)
{
    taskwk *work = tp->twp;
    NJS_TEXANIM anim = king_boom_boo_arena_projectile_texture_animation_3;
    NJS_SPRITE sprite = king_boom_boo_arena_projectile_sprite_3;
    sprite.sx = sprite.sy = work->scl.x;
    sprite.p = work->pos;
    sprite.tanim = &anim;
    sprite.tanim->texid += work->ang.x;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&king_boom_boo_chunk_scene_assets_texture_list);
    gjDrawWorldBillboard(&sprite, 0, 48);
    constant_material_set(*(const f32 *)&king_boom_boo_arena_projectile_float_zero,
                          *(const f32 *)&king_boom_boo_arena_projectile_float_zero,
                          *(const f32 *)&king_boom_boo_arena_projectile_float_zero,
                          *(const f32 *)&king_boom_boo_arena_projectile_float_zero);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}

task *CreateBogyFireBreathB(const NJS_POINT3 *position, s32 kind)
{
    task *created;
    taskwk *work;
    void *state;
    NJS_POINT3 rotated;
    NJS_POINT3 unit;
    f32 distance;
    if (kind >= 32768)
        return 0;
    created =
        CreateElementalTask(2, 3, BogyFireBreathBExec, king_boom_boo_bogy_fire_breath_bexec_text);
    if (!created)
        return 0;
    work = created->twp;
    state = syCalloc(1, 32);
    if (!state) {
        FreeTask(created);
        return 0;
    }
    created->mwp = state;
    if (kind) {
        RotateBigBogyArenaPoint(created, position, -2048, &rotated);
        distance = GetBigBogyArenaRadius(position, 0);
        GetBigBogyArenaRadius(&rotated, &unit);
        {
            const NJS_VECTOR *direction = &unit;
            GetBigBogyArenaRadialPoint(direction, distance, &rotated);
        }
        work->pos = rotated;
        work->pos.y = 10.0f + king_boom_boo_stage_main_points_1.y;
    } else {
        work->pos = *position;
    }
    work->ang.z = kind;
    work->scl.x = 0.200000003f;
    work->scl.z = 3.0f - *(const f32 *)&king_boom_boo_create_bogy_fire_breath_b_float_half *
                             (3.05175781e-05f * (f32)rand());
    work->scl.y =
        *(const f32 *)&kingBoomBooBreathScaleDecayFactor * (work->scl.z - work->scl.x);
    SE_CallV2_Timer(15, (const void *)((uintptr_t)created->exec + (u32)work->ang.z), 1, 120, 15,
                    &work->pos);
    created->disp_dely = BogyFireBreathBExec_DisplayDelayed;
    created->dest = DestroyBogyFireBreathEffect;
    return created;
}

void BigBogyBreathParticleExec(task *tp)
{
    taskwk *work = tp->twp;
    void *movement = tp->mwp;
    u16 old_timer;
    if (sa2GameState.timeStopMask == 0 && sa2GameState.objectUpdatesSuspended == 0) {
        switch ((s8)work->smode) {
        case 0:
            ++work->smode;
            /* fall through */
        case 1:
            work->scl.x += 0.0199999996f;
            if (work->scl.x > 1.0f)
                work->scl.x = 1.0f;
            if (work->pos.y < (*BIGBOGY_PROJECTILE_TARGET(movement)).y) {
                work->pos.y = (*BIGBOGY_PROJECTILE_TARGET(movement)).y;
                work->scl.x = 2.0f;
                work->wtimer = 300;
                work->smode = 3;
            } else
                njAddVector(&work->pos, &(*BIGBOGY_PROJECTILE_STEP(movement)));
            break;
        case 2:
            work->scl.x += *(const f32 *)&kingBoomBooBreathParticleGrowthStep;
            if (work->scl.x > 2.0f)
                work->scl.x = 2.0f;
            old_timer = work->wtimer;
            work->wtimer = old_timer - 1;
            if (old_timer == 0)
                ++work->smode;
            break;
        case 3:
            work->scl.x -= 0.0199999996f;
            if (work->scl.x < *(const f32 *)&kingBoomBooBreathScaleDecayFactor)
                FreeTask(tp);
            break;
        }
        if (CheckBigBogySphereHit(tp, 15.0f) == 1) {
            CreateBogyFireWall(NULL, &work->pos, 3, 1.0f);
            FreeTask(tp);
        }
        ++work->ang.x;
        if (work->ang.x == 10)
            work->ang.x = 0;
    }
}

task *CreateBigBogyBreathParticle(task *parent, const NJS_POINT3 *target, s8 kind)
{
    task *created;
    taskwk *work;
    void *movement;
    u8 frameReserve[12]; // stack padding
    f32 scale;
    f32 deltaX;
    f32 deltaY;
    f32 deltaZ;

    if (parent == NULL)
        return NULL;
    created = CreateChildTask(IM_TWK, BigBogyBreathParticleExec, parent);
    if (created == NULL)
        return NULL;
    work = created->twp;
    movement = syCalloc(1, BIGBOGY_PROJECTILE_WORK_BYTES);
    if (movement == NULL) {
        FreeTask(created);
        return NULL;
    }
    created->mwp = (motionwk *)movement;
    *BIGBOGY_PROJECTILE_TARGET(movement) = *target;
    work->pos = parent->twp->pos;
    work->btimer = kind;
    work->wtimer =
        (s16)king_boom_boo_fire_breath_runtime_settings_float_values_1[BIGBOGY_PROJECTILE_DURATION];

    deltaY = BIGBOGY_PROJECTILE_COMPONENT(movement, target.y) - work->pos.y;
    deltaZ = BIGBOGY_PROJECTILE_COMPONENT(movement, target.z) - work->pos.z;
    scale = 1.0f / (f32)(u16)work->wtimer;
    deltaX = BIGBOGY_PROJECTILE_COMPONENT(movement, target.x) - work->pos.x;
    BIGBOGY_PROJECTILE_COMPONENT(movement, step.x) = deltaX * scale;
    BIGBOGY_PROJECTILE_COMPONENT(movement, step.y) = deltaY * scale;
    BIGBOGY_PROJECTILE_COMPONENT(movement, step.z) = deltaZ * scale;
    work->scl.x = 0.300000012f;
    // The projectile stores the parent mode pointer in the Z-angle word.
    work->ang.z = (Angle)(uintptr_t)&parent->twp->smode;
    created->disp_dely = BogyFireBowlExec_DisplayDelayed;
    created->dest = DestroyBogyFireBreathEffect;
    return created;
}

void BigBogyBreathEmitterExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 origin0;
    NJS_VECTOR vector0;
    NJS_POINT3 point0;
    NJS_POINT3 origin1;
    NJS_VECTOR vector1;
    NJS_POINT3 point1;
    NJS_POINT3 emission;
    NJS_VECTOR offset;
    Angle heading;
    f32 radius;
    if (sa2GameState.timeStopMask == 0 && sa2GameState.objectUpdatesSuspended == 0) {
        ++work->wtimer;
        if (84.0f == (f32)work->wtimer) {
            heading = GetBigBogyArenaTangent(tp, &work->pos);
            offset.x =
                king_boom_boo_fire_breath_runtime_settings_float_values_1[BIGBOGY_RING_DISTANCE] *
                njSin(heading);
            origin0.x = work->pos.x + offset.x;
            offset.z =
                king_boom_boo_fire_breath_runtime_settings_float_values_1[BIGBOGY_RING_DISTANCE] *
                njCos(heading);
            origin0.z = work->pos.z + offset.z;
            /* The ring direction uses only the horizontal coordinates. */
            GetBigBogyArenaRadius(&origin0, &vector0);
            for (radius = 130.0f; radius < 260.0f; radius += 50.0f) {
                GetBigBogyArenaRadialPoint(&vector0, radius, &point0);
                point0.y = 40.0f + king_boom_boo_stage_main_points_1.y;
                CreateBogyFireBreathB(&point0, 0);
            }
        } else if (86.0f == (f32)work->wtimer) {
            heading = GetBigBogyArenaTangent(tp, &work->pos);
            offset.x =
                king_boom_boo_fire_breath_runtime_settings_float_values_1[BIGBOGY_RING_DISTANCE] *
                njSin(heading);
            origin1.x = work->pos.x + offset.x;
            offset.z =
                king_boom_boo_fire_breath_runtime_settings_float_values_1[BIGBOGY_RING_DISTANCE] *
                njCos(heading);
            origin1.z = work->pos.z + offset.z;
            GetBigBogyArenaRadius(&origin1, &vector1);
            for (radius = 155.0f; radius < 260.0f; radius += 50.0f) {
                GetBigBogyArenaRadialPoint(&vector1, radius, &point1);
                point1.y = 40.0f + king_boom_boo_stage_main_points_1.y;
                CreateBogyFireBreathB(&point1, 0);
            }
        }
        work->ang.y += work->ang.z;
        if (work->ang.y > 0x2000) {
            work->ang.y = 0x2000;
            work->ang.z = -king_boom_boo_fire_breath_runtime_settings_angles_1;
        } else if (work->ang.y < -0x2000) {
            work->ang.y = 0x2000;
            work->ang.z = 0;
        }
        if (work->wtimer % 10 == 0 && work->wtimer < 180 && work->ang.z != 0) {
            heading = GetBigBogyArenaTangent(tp, &work->pos);
            heading += work->ang.y;
            offset.x = king_boom_boo_fire_breath_runtime_settings_float_values_1
                           [BIGBOGY_PROJECTILE_DISTANCE] *
                       njSin(heading);
            emission.x = work->pos.x + offset.x;
            emission.y = 25.0f + king_boom_boo_stage_main_points_1.y;
            offset.z = king_boom_boo_fire_breath_runtime_settings_float_values_1
                           [BIGBOGY_PROJECTILE_DISTANCE] *
                       njCos(heading);
            emission.z = work->pos.z + offset.z;
            if (work->wtimer % 30 == 0 && (s8)work->smode != 2)
                CreateBigBogyBreathParticle(tp, &emission, 1);
            else
                CreateBigBogyBreathParticle(tp, &emission, 0);
        }
        if (IsBigBogyBreathActive() == 0)
            FreeTask(tp);
    }
}

void DestroyBogyFireBreathEffect(task *tp)
{
}


const f32 king_boom_boo_arena_projectile_parameters[2] = {
    ASSET_king_boom_boo_arena_projectile_parameters};

task *CreateBigBogyBreathEmitter(task *parent, const NJS_POINT3 *position)
{
    task *created;
    taskwk *work;
    motionwk *movement;
    Angle heading;

    if (parent == NULL)
        return; // DEV: original bug - The null-parent exit retains the incoming zero in r3.
    created = CreateChildTask(2, BigBogyBreathEmitterExec, parent);
    if (created == NULL)
        return NULL;
    work = created->twp;
    movement = syCalloc(1, BIGBOGY_PROJECTILE_WORK_BYTES);
    if (movement == NULL) {
        FreeTask(created);
        return NULL;
    }
    created->mwp = movement;
    work->pos = *position;
    heading = GetBigBogyArenaTangent(created, &work->pos);
    work->pos.x += king_boom_boo_arena_projectile_parameters[0] * njSin(heading);
    work->pos.z += king_boom_boo_arena_projectile_parameters[0] * njCos(heading);
    work->ang.y = -0x2000;
    work->ang.z = king_boom_boo_fire_breath_runtime_settings_angles_1;
    created->dest = DestroyBogyFireBreathEffect;
    return created;
}

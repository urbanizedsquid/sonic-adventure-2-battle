/** Uni patrol and pursuit, with child hazards that orbit or spread outward. */
#include "src/STAGE/stg00_basic_test/assets/enemy_uni_golem_scene_polygon_commands_bindings.inc"

#include <MAIN/texture_list_release_api.h>
#include <MAIN/enemy_work_api.h>
#include <MAIN/game_state.h>
#include <MAIN/ninja_unit_matrix_api.h>
#include <MAIN/texture_list_load_api.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njchunk.h>
#include <OBJECT/enemy_motion_entry_gc.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njtexture.h>
/* Two-variant ground enemy: placement setup, movement, attack transitions and effects.
 * Field names and opaque record types are inferred from their observed offsets.
 * The original incidental overwrites and evaluation order are retained. */
typedef NJS_POINT3 Vector;
typedef struct Angles {
    int x;
    int y;
    int z;
} Angles;
typedef struct HitFlags {
    unsigned char prefix[2];
    unsigned char damage;
    unsigned char pad3;
    unsigned flags;
} HitFlags;
typedef struct ContactKind {
    unsigned short kind;
} ContactKind;
typedef struct Collision {
    unsigned char gap00[4];
    unsigned short flags;
    unsigned char gap06[6];
    HitFlags *hit;
    unsigned char gap10[0x94];
    ContactKind *contact;
} Collision;
typedef struct Work {
    signed char state;
    signed char variant;
    signed char substate;
    signed char byte3;
    short flags;
    unsigned short timer;
    Angles angle;
    Vector position;
    Vector scale;
    Collision *collision;
} Work;
typedef struct Enemy {
    Vector velocity;
    unsigned char gap0C[0x10];
    int orbitAngle;
    unsigned char gap20[8];
    int angularSpeed;
    unsigned char gap2C[0x18];
    signed char player;
    signed char byte45;
    signed char hover;
    signed char attack;
    short attackDelay;
    unsigned char gap4A[2];
    short flags;
    short wait;
    short textureScroll;
    unsigned char gap52[2];
    float effectScale;
    Vector center;
    unsigned char gap64[0x18];
    Vector previous;
    unsigned char gap88[0x14];
    float deathScale;
    unsigned char gapA0[0x1C];
    Vector target;
    float fC8;
    float fCC;
    float fD0;
    unsigned char gapD4[4];
    float fD8;
    float fDC;
    float fE0;
    float fE4;
    unsigned char gapE8[4];
    float fEC;
    float fF0;
    unsigned char gapF4[0xD4];
    int turnSpeed;
    unsigned char gap1CC[4];
    int desiredYaw;
    unsigned char gap1D4[4];
    float radiusSquared[2];
    float frame;
    unsigned char gap1E4[12];
    signed char animationType;
    signed char animationFlags;
    signed char animation;
    signed char nextAnimation;
    signed char previousAnimation;
    unsigned char gap1F5[3];
    GC_GolemMotionEntry *motions;
    void *model;
    unsigned char blend[1];
} Enemy;
static_assert(offsetof(Enemy, fEC) == 0xEC);
static_assert(sizeof(Enemy) <= ENEMY_WORK_BYTES);
typedef task Task;
typedef struct Statistics {
    unsigned char prefix[0x10];
    short count;
} Statistics;
extern signed char defaultObjectLightIndex;
extern Work *playertwp[];
task *basic_test_stg00_d_75_task_2;
task *basic_test_stg00_d_75_task_1;
extern NJS_CNK_OBJECT basic_test_scene_chunk_mesh_chunk_objects_1;
extern NJS_CNK_OBJECT basic_test_scene_chunk_hierarchy_chunk_object_2;
extern NJS_CNK_MODEL *basic_test_scene_chunk_mesh_chunk_model_table_1[4];
extern NJS_CNK_MODEL *basic_test_scene_chunk_mesh_chunk_model_table_2[4];
extern CCL_INFO basic_test_scene_chunk_mesh_collision_shapes_1;
extern CCL_INFO basic_test_scene_chunk_mesh_collision_shapes_2;
extern CCL_INFO basic_test_scene_chunk_mesh_collision_shapes_3;
extern char basic_test_e_ghoratex_texture_name[];
extern char basic_test_e_unitex_texture_name[];
extern void CreateEnemyFragmentGroup(taskwk *, NJS_CNK_MODEL **, NJS_TEXLIST *);
extern task *CreateHeldEnemyBall(s32, NJS_CNK_OBJECT *, NJS_TEXLIST *, NJS_VECTOR *,
                                 const NJS_VECTOR *);

extern char basic_test_man_tex_texture_name_4[];
extern EnemyWork *EnemyInitRewardGroup(task *tp);
extern float njRoundOff(float);
extern float sqrtf(float);
extern float atan2f(float, float);
extern float EnemyHomeDistanceSquared(Work *, Enemy *);
extern int rand(void);
extern int AdjustAngle(int, int, int);
extern int SubAngle(int, int);
extern int EnemyScanVisiblePlayer(Work *, Enemy *);
extern int EnemyCheckDamage(Work *, Enemy *);
extern int player_touch_attacks(Task *);
extern void CCL_SetRange(Task *, float);
extern void EnemySetHomePosition(Work *, Enemy *);
extern void EnemyTurnToPlayer(Work *, Enemy *, int);
extern void AddEnemyTechniqueScore(int);
extern void EnemyOnDefeated(Work *, Enemy *);
extern void EnemyUniTextureExec(Task *);
extern void EnemyGhoraReleaseTextures(Task *);
extern void EnemyUniReleaseTextures(Task *);
extern void CreateEnemyRadialChildren(Task *);
extern void njCnkDrawCachedObject(void *);
extern void EnemyDrawShadow(Work *, Enemy *);
extern void ApplyIndexedLight(int);
extern void EnemyReleaseGroup(Task *);
void EnemyUniDisplay(Task *);
void EnemyUniDestroy(Task *);
void EnemyUniCreateTiltedChildren(Task *);

extern struct njtexlist basic_test_stg47_d_f4_a00_texture_list;
extern struct njtexlist basic_test_short_pyramid_2p_gora_motion_texture_list;

void EnemyUniReleaseTextures(Task *tp)
{
    njReleaseTextureList(&basic_test_stg47_d_f4_a00_texture_list);
    basic_test_stg00_d_75_task_1 = 0;
}

void EnemyUniTextureExec(Task *tp)
{
}

void EnemyGhoraReleaseTextures(Task *tp)
{
    njReleaseTextureList(&basic_test_short_pyramid_2p_gora_motion_texture_list);
    basic_test_stg00_d_75_task_2 = 0;
}

void EnemyUniInit(Task *task)
{
    Work *work = (Work *)task->twp;
    Enemy *enemy = (Enemy *)EnemyInitRewardGroup(task);
    NJS_ANGLE3 shadow;
    work->variant = (signed char)njRoundOff(work->scale.x);
    if (work->variant >= 2 || work->variant < 0)
        work->variant = 0;
    // DEV: original bug - the enemy initializer reads and writes flags through the unchecked enemy-work allocation result.
    CCL_Init(task, &basic_test_scene_chunk_mesh_collision_shapes_1, 1, 3);
    CCL_SetRange(task, 5.0f);
    work->state = 2;
    work->timer = 0;
    enemy->flags |= 11;
    enemy->fEC = 6.0f;
    enemy->fF0 = 1.0f;
    enemy->radiusSquared[0] = (80.0f + work->scale.z) * (80.0f + work->scale.z);
    enemy->radiusSquared[1] = (80.0f + work->scale.z) * (80.0f + work->scale.z);
    enemy->velocity.x = 0.0f;
    enemy->velocity.z = 0.0f;
    enemy->target.x = 0.0f;
    enemy->target.y = 10.0f;
    enemy->target.z = 0.0f;
    enemy->fC8 = 12.0f;
    enemy->fCC = 18.0f;
    enemy->fD0 = -20.0f;
    enemy->fE0 = 1.0f;
    enemy->fDC = 0.2f;
    enemy->turnSpeed = 384;
    enemy->desiredYaw = work->angle.y;
    EnemySetHomePosition(work, enemy);
    work->position.y = GetShadowPos(work->position.x, work->position.y, work->position.z, &shadow);
    work->angle.z = 0;
    work->angle.x = 0;
    if (work->variant == 0)
        enemy->model = &basic_test_scene_chunk_mesh_chunk_objects_1;
    else
        enemy->model = &basic_test_scene_chunk_hierarchy_chunk_object_2;
    enemy->flags |= 4;
    // DEV: original bug - both texture variants store a destructor through the unchecked allocation result.
    if (work->variant == 1) {
        if (!basic_test_stg00_d_75_task_2) {
            LoadNamedTextureList(basic_test_e_ghoratex_texture_name,
                                 &basic_test_short_pyramid_2p_gora_motion_texture_list);
            basic_test_stg00_d_75_task_2 =
                CreateElementalTask(0, 0, EnemyUniTextureExec, basic_test_man_tex_texture_name_4);
            basic_test_stg00_d_75_task_2->dest = EnemyGhoraReleaseTextures;
        }
    } else {
        if (!basic_test_stg00_d_75_task_1) {
            LoadNamedTextureList(basic_test_e_unitex_texture_name,
                                 &basic_test_stg47_d_f4_a00_texture_list);
            basic_test_stg00_d_75_task_1 =
                CreateElementalTask(0, 0, EnemyUniTextureExec, basic_test_man_tex_texture_name_4);
            basic_test_stg00_d_75_task_1->dest = EnemyUniReleaseTextures;
        }
    }
    task->disp = EnemyUniDisplay;
    task->dest = EnemyUniDestroy;
    if (work->variant == 0)
        EnemyUniCreateTiltedChildren(task);
    else
        CreateEnemyRadialChildren(task);
}

void EnemyUniChoosePatrolHeading(Work *work, Enemy *enemy)
{
    u8 originalUnusedFrame[16]; // stack padding
    float radius = sqrtf(enemy->radiusSquared[1]);
    float x = enemy->center.x + 0.2f * (radius * (0.000030517578125f * rand() - 0.5f));
    float z = enemy->center.z + 0.2f * (radius * (0.000030517578125f * rand() - 0.5f));
    enemy->desiredYaw =
        (int)(10430.38043493439 * atan2f(x - work->position.x, z - work->position.z)) - 0x4000;
}

void EnemyUniPatrol(Work *work, Enemy *enemy)
{
    u8 originalUnusedFrame[8]; // stack padding
    Collision *collision = work->collision;
    ContactKind *contact = collision->contact;
    enemy->velocity.z = 0.02f;
    if (enemy->velocity.x > 0.4f)
        enemy->velocity.x = 0.4f;
    {
        float distance = EnemyHomeDistanceSquared(work, enemy);
        if ((enemy->flags & 0x200) || distance > enemy->radiusSquared[1] ||
            ((collision->flags & 1) && contact->kind == 4)) {
            EnemyUniChoosePatrolHeading(work, enemy);
            work->state = 2;
            work->timer = 0;
            work->position.x = enemy->previous.x;
            work->position.z = enemy->previous.z;
        }
    }
}

void EnemyUniTurn(Work *work, Enemy *enemy)
{
    if (!sa2GameState.timeStopMask) {
        enemy->velocity.x = 0.0f;
        work->angle.y = AdjustAngle(work->angle.y, enemy->desiredYaw, 384);
        if (SubAngle(work->angle.y, enemy->desiredYaw) < 2048) {
            work->state = 1;
            work->timer = 0;
        }
    }
}

void EnemyUniTrackPlayer(Work *work, Enemy *enemy)
{
    u8 originalUnusedFrame[8]; // stack padding
    int player = EnemyScanVisiblePlayer(work, enemy);
    if (player == 0) {
        work->state = 1;
        work->timer = 0;
    } else
        EnemyTurnToPlayer(work, enemy, player - 1);
}

void EnemyUniSpawnDeathEffects(Work *work, Enemy *unused)
{
    if (work->variant == 0)
        CreateEnemyFragmentGroup((taskwk *)work, basic_test_scene_chunk_mesh_chunk_model_table_1,
                                 &basic_test_stg47_d_f4_a00_texture_list);
    else
        CreateEnemyFragmentGroup((taskwk *)work, basic_test_scene_chunk_mesh_chunk_model_table_2,
                                 &basic_test_short_pyramid_2p_gora_motion_texture_list);
}

void EnemyUniCheckDamage(Task *task, Work *work, Enemy *enemy)
{
    Vector position;
    Vector scale;
    if (EnemyCheckDamage(work, enemy)) {
        int score;
        work->state = 4;
        enemy->deathScale = 0.35f;
        score = 100;
        if (player_touch_attacks(task))
            score <<= 1;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(work, enemy);
        work->flags |= 0x1000;
        if (enemy->flags & 0x400) {
            int player = enemy->player;
            position.x = 0.0f;
            position.y = 0.0f;
            position.z = 0.0f;
            scale.x = scale.y = scale.z = 0.25f;
            switch (work->variant) {
            case 0:
                CreateHeldEnemyBall(player, &basic_test_scene_chunk_mesh_chunk_objects_1,
                                    &basic_test_stg47_d_f4_a00_texture_list,
                                    &scale, &position);
                break;
            case 1:
                CreateHeldEnemyBall(player, &basic_test_scene_chunk_hierarchy_chunk_object_2,
                                    &basic_test_short_pyramid_2p_gora_motion_texture_list, &scale,
                                    &position);
                break;
            }
        }
        return;
    }
}

void EnemyUniCheckTargetRange(Work *work, Enemy *enemy)
/** Starts Uni's pursuit when it sees a player and remains within its home radius. */
{
    if (!(EnemyHomeDistanceSquared(work, enemy) > enemy->radiusSquared[1]) &&
        EnemyScanVisiblePlayer(work, enemy)) {
        work->timer = 0;
        work->state = 3;
    }
}


void EnemyUniTransformPoint(Work *work, Vector *point)
{
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(&work->position);
    njRotateY(0, work->angle.y + 0x4000);
    njCalcPoint(0, point, point);
    njPopMatrixEx();
}


void EnemyUniTransformVector(Work *work, Vector *vector)
{
    njPushMatrix(&nj_unit_matrix);
    njRotateY(0, work->angle.y + 0x4000);
    njCalcVector(0, vector, vector);
    njPopMatrixEx();
}


void EnemyUniIntegrateVelocity(Work *work, Enemy *enemy)
{
    float previous = enemy->velocity.x;
    if (!sa2GameState.timeStopMask) {
        if (previous < 0.0f && enemy->velocity.z < 0.0f)
            enemy->velocity.z = -enemy->velocity.z;
        enemy->velocity.x += enemy->velocity.z;
        if (enemy->velocity.x < 0.0f && previous > 0.0f)
            enemy->velocity.x = 0.0f;
        if (enemy->velocity.x > 3.4f)
            enemy->velocity.x = 3.4f;
        if (enemy->velocity.x < -3.4f)
            enemy->velocity.x = -3.4f;
        enemy->velocity.y += -0.4f - 0.01f * enemy->velocity.y;
        work->position.x += enemy->velocity.x * njCos(work->angle.y);
        work->position.y += enemy->velocity.y;
        work->position.z -= enemy->velocity.x * njSin(work->angle.y);
    }
}

void EnemyUniDisplay(Task *task)
{
    u8 originalUnusedFrame[48]; // stack padding
    Work *work = (Work *)task->twp;
    Enemy *enemy = (Enemy *)task->mwp;
    ApplyIndexedLight(8);
    if (work->variant == 1)
        njSetTexture(&basic_test_short_pyramid_2p_gora_motion_texture_list);
    else
        njSetTexture(&basic_test_stg47_d_f4_a00_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->angle.y + 0x4000);
    njCnkDrawCachedObject(enemy->model);
    njPopMatrixEx();
    EnemyDrawShadow(work, enemy);
    ApplyIndexedLight(defaultObjectLightIndex);
}

void EnemyUniDestroy(Task *task)
{
    EnemyReleaseGroup( task );
}

extern Vector basic_test_scene_chunk_mesh_vectors_1[];
extern Vector basic_test_scene_chunk_mesh_vectors_2[];
extern NJS_CNK_OBJECT basic_test_scene_chunk_mesh_chunk_objects_2;
extern Sint16 basic_test_golem_scene_uv_polygons_signed_halfwords[];
extern NJS_CNK_OBJECT basic_test_scene_chunk_mesh_chunk_objects_3;
extern NJS_MOTION basic_test_scene_chunk_mesh_motions;
extern void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
extern NJS_SPRITE basic_test_scene_chunk_mesh_sprite;
extern NJS_TEXANIM basic_test_scene_chunk_mesh_texture_animation;
extern void gjDrawWorldBillboard(const NJS_SPRITE *, s32, u32);
extern int CheckRangeOut(Task *);
extern void EnemyUpdateGroundContact(Work *, Enemy *);
extern void SE_CallAtPoint(int, int, int, short, Vector *);
extern void SnowParticleCreate(Vector *, Vector *, float);
extern void DeadOut(Task *);
extern void EnemySavePositionAndReward(Work *, Enemy *);
extern void CreateAnimatedEnemyParticle(Vector *, Vector *, float);
extern void njDisableFog(void);
extern void gjSetFog(void);
extern void __njColorBlendingMode(int, int);
extern void njEnableFog(void);
extern float ApproachFloat(float, float, float);
void EnemyUniTiltedChildUpdate(Task *);
void EnemyUniTiltedChildDestroy(Task *);
void EnemyUniTiltedChildDisplay(Task *);
void EnemyUniExpandingChildDisplay(Task *);
void EnemyUniExpandingChildDestroy(Task *);
void EnemyUniUpdateMovementAndDamage(Task *task, Work *work, Enemy *enemy)
{
    EnemyUniIntegrateVelocity(work, enemy);
    EnemyUpdateGroundContact(work, enemy);
    EnemyUniCheckDamage(task, work, enemy);
    if (task->ctp) {
        if (work->variant == 0) {
            if (enemy->wait++ > 50) {
                SE_CallAtPoint(0x4008, 0, 0, 0, &work->position);
                enemy->wait = 0;
            }
        } else if (work->variant == 1) {
            if (enemy->wait++ >= 42) {
                SE_CallAtPoint(0x4009, 0, 0, 0, &work->position);
                enemy->wait = 0;
            }
        }
    }
}

void EnemyUniEmitParticles(Work *work, Enemy *unused)
{
    float random = 0.000030517578125f * rand();
    if (!(random >= 0.6f)) {
        int index;
        Vector position;
        Vector velocity;
        random *= 10.0f;
        index = (int)njRoundOff(random);
        position = basic_test_scene_chunk_mesh_vectors_1[index];
        EnemyUniTransformPoint(work, &position);
        velocity = basic_test_scene_chunk_mesh_vectors_2[index];
        EnemyUniTransformVector(work, &velocity);
        njUnitVector(&velocity);
        velocity.x *= 0.4f;
        velocity.y *= 0.4f;
        velocity.z *= 0.4f;
        SnowParticleCreate(&position, &velocity, 0.11f);
    }
}
#pragma opt_propagation off
/** Dispatches Uni's patrol, turn, pursuit, and defeat states. */
void ObjectEUni(Task *task)
{
    /* The original retains the entry view while copying it to persistent work. */
    Work *stateWork = (Work *)task->twp;
    Work *work = stateWork;
    Enemy *enemy = (Enemy *)task->mwp;
    int initialization = 0;
    /* The original compares this initialized zero against one before range testing. */
    if (stateWork->state != 0 && initialization != 1 && CheckRangeOut(task))
        return;
    switch (work->state) {
    case 0:
        EnemyUniInit(task);
        return;
    case 1:
        EnemyUniPatrol(work, enemy);
        EnemyUniCheckTargetRange(work, enemy);
        EnemyUniUpdateMovementAndDamage(task, work, enemy);
        break;
    case 2:
        EnemyUniTurn(work, enemy);
        EnemyUniCheckTargetRange(work, enemy);
        EnemyUniUpdateMovementAndDamage(task, work, enemy);
        break;
    case 3:
        EnemyUniPatrol(work, enemy);
        EnemyUniTrackPlayer(work, enemy);
        EnemyUniUpdateMovementAndDamage(task, work, enemy);
        EnemyUniEmitParticles(work, enemy);
        break;
    case 4:
        EnemyUniSpawnDeathEffects(work, enemy);
        DeadOut(task);
        return;
    }
    work->timer++;
    if (work->state == 2)
        work->collision->hit->damage |= 0x70;
    else
        work->collision->hit->damage &= ~0x70;
    enemy->flags &= ~0x200;
    if (!sa2GameState.timeStopMask)
        EnemySavePositionAndReward(work, enemy);
    CCL_Entry(task);
}

void EnemyUniUpdateTiltedOrbit(Task *task)
{
    Work *parent;
    Work *work = (Work *)task->twp;
    Vector position;
    parent = ((Work *)task->ptp->twp);
    njPushMatrixEx();
    njUnitMatrix(0);
    position.x = 0.0f;
    position.y = 0.0f;
    position.z = work->scale.x;
    njRotateX(0, work->angle.x);
    njRotateY(0, work->angle.y);
    njCalcPoint(0, &position, &position);
    njAddVector(&position, &parent->position);
    work->position = position;
    njPopMatrixEx();
    work->angle.y += 640;
}

void EnemyUniTiltedChildDisplay(Task *task)
{
    u8 originalUnusedFrame[24]; // stack padding
    Work *work = (Work *)task->twp;
    Enemy *enemy = (Enemy *)task->mwp;
    ApplyIndexedLight(8);
    njSetTexture(&basic_test_stg47_d_f4_a00_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njCnkDrawCachedMotion(&basic_test_scene_chunk_mesh_chunk_objects_2,
                          &basic_test_scene_chunk_mesh_motions, work->scale.y);
    njPopMatrixEx();
    EnemyDrawShadow(work, enemy);
    ApplyIndexedLight(defaultObjectLightIndex);
}
/* Inferred shared executor signature: the original caller retains enemy
 * in R5 and explicitly supplies work in R4. No calls intervene on this
 * path. The wrapper itself only uses task; original parameter names and
 * the unused third formal are inferred from that caller and peer wrappers. */
void EnemyUniTiltedChildOrbit(Task *task, Work *unusedWork, Enemy *unusedEnemy)
{
    EnemyUniUpdateTiltedOrbit(task);
}


void EnemyUniTiltedChildDestroy(Task *task)
{
    EnemyReleaseGroup( task );
}

/** Keeps the orbiting child active around its parent and removes it when the parent disappears. */
void EnemyUniTiltedChildUpdate(Task *task)
{
    Task *parent;
    Work *work = (Work *)task->twp;
    Enemy *enemy = (Enemy *)task->mwp;
    if (!(parent = task->ptp)) {
        FreeTask(task);
        return;
    }
    if (((Work *)parent->twp)->flags & 0x1000) {
        CreateAnimatedEnemyParticle(&work->position, &enemy->velocity, 6.0f);
        FreeTask(task);
        return;
    }
    if (parent->exec == DestroyTask) {
        FreeTask(task);
        return;
    }
    switch (work->state) {
    case 0:
        EnemyUniTiltedChildOrbit(task, work, enemy);
        break;
    case 1:
        FreeTask(task);
        return;
    }
    CCL_Entry(task);
    if (!sa2GameState.timeStopMask) {
        work->timer++;
        work->scale.y += 0.08f;
        while (work->scale.y >= (float)(basic_test_scene_chunk_mesh_motions.nbFrame - 1))
            work->scale.y -= (float)(basic_test_scene_chunk_mesh_motions.nbFrame - 1);
    }
}

void EnemyUniTiltedChildInit(Task *task)
{
    Work *work = (Work *)task->twp;
    Enemy *enemy;
    // DEV: original bug - the first ground-enemy child clears a collision flag after unchecked CCL_Init.
    CCL_Init(task, &basic_test_scene_chunk_mesh_collision_shapes_2, 1, 3);
    CCL_SetRange(task, 3.0f);
    ((Work *)task->twp)->collision->flags &= ~0x40;
    CCL_SetRange(task, 10.0f);
    // DEV: original bug - the first ground-enemy child writes its motion parameter after unchecked enemy-work allocation.
    enemy = (Enemy *)EnemyAllocWork(task);
    enemy->fEC = 4.0f;
    enemy->fF0 = 1.0f;
    work->scale.x = 12.0f;
    work->state = 0;
    enemy->effectScale = 2.0f;
    EnemySetHomePosition(work, enemy);
    task->dest = EnemyUniTiltedChildDestroy;
    task->disp = EnemyUniTiltedChildDisplay;
}

void EnemyUniCreateTiltedChildren(Task *task)
{
    if (task) {
        int count;
        int pitch = 7168;
        int yaw = 8192;
        for (count = 4; count > 0; count--) {
            Task *child = CreateChildTask(2, EnemyUniTiltedChildUpdate, task);
            if (child) {
                Work *work = (Work *)child->twp;
                work->variant = count - 1;
                work->angle.x = pitch;
                work->angle.y = yaw;
                EnemyUniTiltedChildInit(child);
            }
            if (count == 3) {
                pitch = -pitch;
                yaw += 0x4000;
            }
            yaw += 0x8000;
        }
    }
}

void EnemyUniUpdateExpandingOrbit(Task *task)
{
    Work *parent;
    Work *work = (Work *)task->twp;
    Vector position;
    parent = ((Work *)task->ptp->twp);
    njPushMatrixEx();
    njUnitMatrix(0);
    position.x = 0.0f;
    position.y = 0.0f;
    position.z = work->scale.x;
    njRotateX(0, work->angle.x);
    njRotateY(0, work->angle.y);
    njCalcPoint(0, &position, &position);
    njAddVector(&position, &parent->position);
    work->position = position;
    njPopMatrixEx();
    work->angle.z = work->angle.y + 0x4000;
    work->angle.y += 384;
}
#pragma opt_propagation off
void EnemyUniExpandingChildDisplay(Task *task)
{
    /* Three wrapped UV values are declared in offset order. Original declaration
  * spelling/order is inferred; signed-short truncation is observed explicitly. */
    int uOffset7;
    int uOffset47;
    int uOffset151;
    short value;
    short base;
    short *coordinates;
    Work *work = (Work *)task->twp;
    Enemy *enemy = (Enemy *)task->mwp;
    ApplyIndexedLight(8);
    njDisableFog();
    gjSetFog();
    njSetTexture(&basic_test_short_pyramid_2p_gora_motion_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    {
        coordinates = &basic_test_golem_scene_uv_polygons_signed_halfwords[14];
        base = enemy->textureScroll;
        value = base + 47;
        uOffset47 = value;
        coordinates[0] = uOffset47;
        coordinates[3] = uOffset47;
        value = base + 7;
        uOffset7 = value;
        coordinates[6] = uOffset7;
        value = base + 151;
        uOffset151 = value;
        coordinates[10] = uOffset151;
        coordinates[13] = uOffset47;
        coordinates[16] = uOffset151;
        coordinates[19] = uOffset47;
        coordinates[22] = uOffset151;
        coordinates[25] = uOffset47;
        coordinates[28] = uOffset151;
        coordinates[31] = uOffset47;
        coordinates[34] = uOffset151;
        coordinates[37] = uOffset47;
        coordinates[41] = uOffset47;
        coordinates[44] = uOffset47;
        coordinates[47] = uOffset7;
        coordinates[50] = uOffset47;
        coordinates[53] = uOffset47;
    }
    njRotateY(0, work->angle.z);
    njCnkDrawCachedObject(&basic_test_scene_chunk_mesh_chunk_objects_3);
    njPopMatrixEx();
    if ((unsigned char)work->byte3 < 16) {
        basic_test_scene_chunk_mesh_sprite.tlist =
            &basic_test_short_pyramid_2p_gora_motion_texture_list;
        basic_test_scene_chunk_mesh_texture_animation.texid = ((unsigned char)work->byte3 >> 1) + 4;
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njSetTexture(basic_test_scene_chunk_mesh_sprite.tlist);
        basic_test_scene_chunk_mesh_sprite.sx = basic_test_scene_chunk_mesh_sprite.sy = 0.18f;
        basic_test_scene_chunk_mesh_sprite.p = work->position;
        basic_test_scene_chunk_mesh_sprite.p.y += 2.5f;
        gjDrawWorldBillboard(&basic_test_scene_chunk_mesh_sprite, 0,
                             NJD_SPRITE_SCALE | NJD_SPRITE_ALPHA);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    }
    EnemyDrawShadow(work, enemy);
    ApplyIndexedLight(defaultObjectLightIndex);
    njEnableFog();
    gjSetFog();
}

void EnemyUniUpdateChildRadius(Task *task, Work *work, Enemy *enemy)
{
    if (((Work *)task->ptp->twp)->state == 3)
        work->scale.x = ApproachFloat(work->scale.x, 50.0f, 0.1f);
    else
        work->scale.x = ApproachFloat(work->scale.x, 12.0f, 0.1f);
    EnemyUniUpdateExpandingOrbit(task);
    EnemyUpdateGroundContact(work, enemy);
    if ((work->collision->flags & 1) || (enemy->flags & 0x100)) {
        work->state = 1;
        return;
    }
    enemy->textureScroll += 24;
    if ((unsigned char)work->byte3 == 16)
        work->byte3 = (unsigned char)((unsigned char)work->byte3 +
                                      (176.0f + 48.0f * (0.000030517578125f * rand())));
    work->byte3++;
}

void EnemyUniExpandingChildDestroy(Task *task)
{
    EnemyReleaseGroup( task );
}

/** Updates the expanding child's distance from its parent until it breaks up or loses the parent. */
void EnemyUniExpandingChildUpdate(Task *task)
{
    Task *parent;
    Work *work = (Work *)task->twp;
    Enemy *enemy = (Enemy *)task->mwp;
    parent = task->ptp;
    if (!parent) {
        FreeTask(task);
        return;
    }
    if (((Work *)parent->twp)->flags & 0x1000) {
        CreateAnimatedEnemyParticle(&work->position, &enemy->velocity, 6.0f);
        FreeTask(task);
        return;
    }
    if (parent->exec == DestroyTask) {
        FreeTask(task);
        return;
    }
    switch (work->state) {
    case 0:
        EnemyUniUpdateChildRadius(task, work, enemy);
        break;
    case 1:
        CreateAnimatedEnemyParticle(&work->position, &enemy->velocity, 6.0f);
        FreeTask(task);
        return;
    }
    CCL_Entry(task);
    if (!sa2GameState.timeStopMask)
        work->timer++;
}

void EnemyUniExpandingChildInit(Task *task)
{
    Work *work = (Work *)task->twp;
    Enemy *enemy;
    // DEV: original bug - the second ground-enemy child clears a collision flag after unchecked CCL_Init.
    CCL_Init(task, &basic_test_scene_chunk_mesh_collision_shapes_3, 1, 3);
    CCL_SetRange(task, 3.0f);
    ((Work *)task->twp)->collision->flags &= ~0x40;
    CCL_SetRange(task, 10.0f);
    // DEV: original bug - the second ground-enemy child writes its motion parameter after unchecked enemy-work allocation.
    enemy = (Enemy *)EnemyAllocWork(task);
    enemy->fEC = 3.0f;
    enemy->fF0 = 1.0f;
    work->scale.x = 12.0f;
    work->state = 0;
    enemy->target.x = 0.0f;
    enemy->target.y = 0.0f;
    enemy->target.z = 0.0f;
    enemy->fC8 = 3.0f;
    enemy->fCC = 3.0f;
    enemy->fD0 = -3.0f;
    enemy->fD8 = 0.7f;
    enemy->fDC = 0.5f;
    enemy->fE0 = 0.5f;
    enemy->fE4 = 0.7f;
    enemy->effectScale = 2.0f;
    EnemySetHomePosition(work, enemy);
    task->dest = EnemyUniExpandingChildDestroy;
    task->disp = EnemyUniExpandingChildDisplay;
}

/* The original final constant symbol also owns four zero bytes with no
 * runtime references. Its original declaration is unknown. */
const unsigned stg00D_75_originalUnreferencedStorage = 0;

void EnemyUniExpandingChildUpdate(task *child);
void EnemyUniExpandingChildInit(task *child);

void CreateEnemyRadialChildren(task *parent)
{
    if (parent != NULL) {
        int count;
        Angle yaw = 0x2000;

        for (count = 4; count > 0; count--) {
            task *child = CreateChildTask(IM_TWK, (task_exec)EnemyUniExpandingChildUpdate, parent);

            if (child != NULL) {
                taskwk *work = child->twp;
                work->smode = count - 1;
                work->ang.y = yaw;
                EnemyUniExpandingChildInit(child);
            }
            yaw += 0x4000;
        }
    }
}

#include "src/STAGE/shared/assets/uni_tilted_child_model.inc"

extern char basic_test_gora2_label_3[6];
extern char basic_test_g_eye_text_2[6];


#include "assets/stg47D/gora_motion_and_textures.inc"

NJS_MKEY_A basic_test_short_pyramid_2p_gora_motion_angle_keys[4] = {
ASSET_short_pyramid_2p_gora_motion_angle_keys
};

NJS_MDATA2 basic_test_short_pyramid_2p_gora_motion_motion_tracks[1] = {
#include "assets/stg47D/short_pyramid_2p_gora_motion_motion_tracks.inc"
    short_pyramid_2p_gora_motion_motion_tracks_fields_0(basic_test_short_pyramid_2p_gora_motion_angle_keys)
};

NJS_MOTION basic_test_scene_chunk_mesh_motions = {
#include "assets/stg47D/short_pyramid_2p_gora_motion_motion.inc"
    short_pyramid_2p_gora_motion_motion_fields_0(basic_test_short_pyramid_2p_gora_motion_motion_tracks)
};

char basic_test_gora1_label_2[6] __attribute__((aligned(4))) = "gora1";

char basic_test_f_ball_text[7] __attribute__((aligned(4))) = "f_ball";

char basic_test_pupuru1_label[8] __attribute__((aligned(4))) = "pupuru1";

char basic_test_pupuru2_label[8] __attribute__((aligned(4))) = "pupuru2";

char basic_test_pupuru3_label[8] __attribute__((aligned(4))) = "pupuru3";

char basic_test_pupuru4_label[8] __attribute__((aligned(4))) = "pupuru4";

char basic_test_pupuru5_label[8] __attribute__((aligned(4))) = "pupuru5";

char basic_test_pupuru6_label[8] __attribute__((aligned(4))) = "pupuru6";

char basic_test_pupuru7_label[8] __attribute__((aligned(4))) = "pupuru7";

char basic_test_pupuru8_label[8] __attribute__((aligned(4))) = "pupuru8";

NJS_TEXNAME basic_test_short_pyramid_2p_gora_motion_texture_descriptors[12] = {
    { basic_test_gora1_label_2, 0x0u, 0x0u },
    { basic_test_gora2_label_3, 0x0u, 0x0u },
    { basic_test_g_eye_text_2, 0x0u, 0x0u },
    { basic_test_f_ball_text, 0x0u, 0x0u },
    { basic_test_pupuru1_label, 0x0u, 0x0u },
    { basic_test_pupuru2_label, 0x0u, 0x0u },
    { basic_test_pupuru3_label, 0x0u, 0x0u },
    { basic_test_pupuru4_label, 0x0u, 0x0u },
    { basic_test_pupuru5_label, 0x0u, 0x0u },
    { basic_test_pupuru6_label, 0x0u, 0x0u },
    { basic_test_pupuru7_label, 0x0u, 0x0u },
    { basic_test_pupuru8_label, 0x0u, 0x0u }
};

NJS_TEXLIST basic_test_short_pyramid_2p_gora_motion_texture_list = { basic_test_short_pyramid_2p_gora_motion_texture_descriptors, 12 };

#include "assets/stg00D/scene_chunk_mesh_c5fa.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream15 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
size_assert(CnkNormalStream15, 372);

Sint16 basic_test_scene_chunk_mesh_chunk_object_model_polygons[142] = {
    ASSET_basic_test_scene_chunk_mesh_chunk_object_model_polygons};

CnkNormalStream15 basic_test_scene_chunk_mesh_chunk_object_model_vertices = {
    ASSET_basic_test_scene_chunk_mesh_chunk_object_model_vertices};

NJS_CNK_MODEL basic_test_scene_chunk_mesh_chunk_object_model = {
#include "assets/stg00D/basic_test_scene_chunk_mesh_chunk_object_model.inc"
    basic_test_scene_chunk_mesh_chunk_object_model_fields_0(
        (Sint32 *)&basic_test_scene_chunk_mesh_chunk_object_model_vertices,
        basic_test_scene_chunk_mesh_chunk_object_model_polygons)};

NJS_CNK_OBJECT basic_test_scene_chunk_hierarchy_chunk_object_1_sibling = {
#include "assets/stg00D/basic_test_scene_chunk_hierarchy_chunk_object_1_sibling.inc"
    basic_test_scene_chunk_hierarchy_chunk_object_1_sibling_fields_0(
        &basic_test_scene_chunk_mesh_chunk_object_model, 0, 0)};

#include "assets/stg00D/scene_chunk_hierarchy.inc"

#include <OBJECT/chunk_geometry.h>

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/land.h"
#include <stddef.h>
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */

typedef char CnkNormalVertexLayout[(sizeof(CnkNormalVertex) == 24 &&
                                    offsetof(CnkNormalVertex, position) == 0 &&
                                    offsetof(CnkNormalVertex, normal) == 12)
                                       ? 1
                                       : -1];
#include <OBJECT/chunk_weighted_vertex.h>
typedef char CnkWeightedVertexLayout[(sizeof(CnkWeightedVertex) == 28 &&
                                      offsetof(CnkWeightedVertex, position) == 0 &&
                                      offsetof(CnkWeightedVertex, normal) == 12 &&
                                      offsetof(CnkWeightedVertex, weight256) == 24 &&
                                      offsetof(CnkWeightedVertex, vertex_index) == 26)
                                         ? 1
                                         : -1];
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex) == 28 &&
                                  offsetof(CnkWeightedVertex, weight256) == 24 &&
                                  offsetof(CnkWeightedVertex, vertex_index) == 26)
                                     ? 1
                                     : -1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A) == 16 && offsetof(NJS_MKEY_A, key) == 4) ? 1 : -1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3) == 24 && offsetof(NJS_MDATA3, nb) == 12) ? 1 : -1];
typedef char CheckMotion[(sizeof(NJS_MOTION) == 12 && offsetof(NJS_MOTION, nbFrame) == 4 &&
                          offsetof(NJS_MOTION, type) == 8 && offsetof(NJS_MOTION, inp_fn) == 10)
                             ? 1
                             : -1];
typedef char
    CheckObject[(sizeof(NJS_CNK_OBJECT) == 56 && offsetof(NJS_CNK_OBJECT, child) == 44) ? 1 : -1];
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
#define CNK_COMMAND_ALIGN 0
extern Sint16 shared_scene_chunk_hierarchy_signed_halfwords[292];

/* Original stg23D .data0x15FB48: polygons */
Sint16 shared_scene_chunk_hierarchy_signed_halfwords[292] = {
    ASSET_shared_scene_chunk_hierarchy_signed_halfwords};
#undef CNK_COMMAND_ALIGN
#undef CNK_DRAW_CACHED_POLYGONS
#undef CNK_CACHE_POLYGONS
#undef CNK_INDEX_UV
#undef CNK_STRIP_LENGTH
#undef CNK_STRIPS
#undef CNK_TEXTURE
#undef CNK_MATERIAL
#undef CNK_COLOR
#undef CNK_VERTEX_RANGE
#undef CNK_VERTEX_HEADER

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream42 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
size_assert(CnkNormalStream42, 1020);
extern Sint16 shared_scene_chunk_hierarchy_signed_halfwords[];
extern NJS_CNK_OBJECT basic_test_scene_chunk_hierarchy_chunk_object_1_sibling;

CnkNormalStream42 basic_test_scene_chunk_hierarchy_chunk_object_1_model_vertices = {
    ASSET_basic_test_scene_chunk_hierarchy_chunk_object_1_model_vertices};

NJS_CNK_MODEL basic_test_scene_chunk_hierarchy_chunk_object_1_model = {
#include "assets/stg00D/basic_test_scene_chunk_hierarchy_chunk_object_1_model.inc"
    basic_test_scene_chunk_hierarchy_chunk_object_1_model_fields_0(
        (Sint32 *)&basic_test_scene_chunk_hierarchy_chunk_object_1_model_vertices,
        shared_scene_chunk_hierarchy_signed_halfwords)};

NJS_CNK_OBJECT basic_test_scene_chunk_hierarchy_chunk_object_1 = {
#include "assets/stg00D/basic_test_scene_chunk_hierarchy_chunk_object_1.inc"
    basic_test_scene_chunk_hierarchy_chunk_object_1_fields_0(
        &basic_test_scene_chunk_hierarchy_chunk_object_1_model, 0,
        &basic_test_scene_chunk_hierarchy_chunk_object_1_sibling)};

#include <STAGE/stg30_final_rush/patrol_shooter_geometry.h>
size_assert(CnkNormalStream46, 1116);

Sint16 basic_test_scene_chunk_hierarchy_chunk_object_2_model_polygons[252] = {
    ASSET_basic_test_scene_chunk_hierarchy_chunk_object_2_model_polygons};

CnkNormalStream46 basic_test_scene_chunk_hierarchy_chunk_object_2_model_vertices = {
    ASSET_basic_test_scene_chunk_hierarchy_chunk_object_2_model_vertices};

NJS_CNK_MODEL basic_test_scene_chunk_hierarchy_chunk_object_2_model = {
#include "assets/stg00D/basic_test_scene_chunk_hierarchy_chunk_object_2_model.inc"
    basic_test_scene_chunk_hierarchy_chunk_object_2_model_fields_0(
        (Sint32 *)&basic_test_scene_chunk_hierarchy_chunk_object_2_model_vertices,
        basic_test_scene_chunk_hierarchy_chunk_object_2_model_polygons)};

NJS_CNK_OBJECT basic_test_scene_chunk_hierarchy_chunk_object_2 = {
#include "assets/stg00D/basic_test_scene_chunk_hierarchy_chunk_object_2.inc"
    basic_test_scene_chunk_hierarchy_chunk_object_2_fields_0(
        &basic_test_scene_chunk_hierarchy_chunk_object_2_model,
        &basic_test_scene_chunk_hierarchy_chunk_object_1, 0)};


#include <OBJECT/chunk_geometry.h>

#include "assets/stg23D/golem_scene_uv_stream.inc"

/* Ninja material, texture and UV strips shared with the Stage23 model. */
#define CNK_MATERIAL(type, blend, words) ((type) | (blend)), (words)
#define CNK_COLOR(a, r, g, b) (Sint16)(((g) << 8) | (b)), (Sint16)(((a) << 8) | (r))
#define CNK_TEXTURE(flags, filter, index) (NJD_CT_TID | (flags)), ((filter) | (index))
#define CNK_UV_STRIPS(flags, words, count) (NJD_CS_UVN | (flags)), (words), (count)
#define CNK_INDEX_UV(index, u, v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 basic_test_golem_scene_uv_polygons_signed_halfwords[132] = {
ASSET_hidden_base_golem_scene_polygons_signed_halfwords
};

#undef CNK_COMMAND_ALIGN
#undef CNK_INDEX_UV
#undef CNK_UV_STRIPS
#undef CNK_TEXTURE
#undef CNK_COLOR
#undef CNK_MATERIAL

#include "assets/stg00D/scene_chunk_mesh_c70c.inc"

#include "src/STAGE/shared/assets/uni_expanding_child_model.inc"
#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_CNK_MODEL basic_test_scene_chunk_children_chunk_object_1_model;
extern NJS_CNK_MODEL basic_test_scene_chunk_children_chunk_object_2_model;
extern NJS_CNK_MODEL basic_test_scene_chunk_mesh_chunk_objects_1_model;
extern NJS_CNK_MODEL basic_test_scene_chunk_mesh_chunk_object_model;
extern NJS_CNK_MODEL basic_test_scene_chunk_hierarchy_chunk_object_1_model;
extern NJS_CNK_MODEL basic_test_scene_chunk_hierarchy_chunk_object_2_model;

CCL_INFO basic_test_scene_chunk_mesh_collision_shapes_1 = {
    ASSET_basic_test_scene_chunk_mesh_collision_shapes_1};

NJS_CNK_MODEL *basic_test_scene_chunk_mesh_chunk_model_table_1[4] = {
#include "assets/stg00D/basic_test_scene_chunk_mesh_chunk_model_table_1.inc"
    basic_test_scene_chunk_mesh_chunk_model_table_1_fields_0(
        &basic_test_scene_chunk_children_chunk_object_1_model,
        &basic_test_scene_chunk_children_chunk_object_2_model,
        &basic_test_scene_chunk_mesh_chunk_objects_1_model),
};
NJS_CNK_MODEL *basic_test_scene_chunk_mesh_chunk_model_table_2[4] = {
#include "assets/stg00D/basic_test_scene_chunk_mesh_chunk_model_table_2.inc"
    basic_test_scene_chunk_mesh_chunk_model_table_2_fields_0(
        &basic_test_scene_chunk_mesh_chunk_object_model,
        &basic_test_scene_chunk_hierarchy_chunk_object_1_model,
        &basic_test_scene_chunk_hierarchy_chunk_object_2_model),
};

char basic_test_e_ghoratex_texture_name[] = {ASSET_basic_test_e_ghoratex_texture_name};
char basic_test_man_tex_texture_name_4[] = {ASSET_basic_test_man_tex_texture_name_4};
char basic_test_e_unitex_texture_name[] = {ASSET_basic_test_e_unitex_texture_name};

/* The matching entries give the spawn offset and the travel direction. */
NJS_VECTOR basic_test_scene_chunk_mesh_vectors_1[6] = {ASSET_basic_test_scene_chunk_mesh_vectors_1};
NJS_VECTOR basic_test_scene_chunk_mesh_vectors_2[6] = {ASSET_basic_test_scene_chunk_mesh_vectors_2};

CCL_INFO basic_test_scene_chunk_mesh_collision_shapes_2 = {
    ASSET_basic_test_scene_chunk_mesh_collision_shapes_2};
CCL_INFO basic_test_scene_chunk_mesh_collision_shapes_3 = {
    ASSET_basic_test_scene_chunk_mesh_collision_shapes_3};

#include <samt/ninja/njdraw.h>

NJS_TEXANIM basic_test_scene_chunk_mesh_texture_animation = {
    ASSET_basic_test_scene_chunk_mesh_texture_animation};

NJS_SPRITE basic_test_scene_chunk_mesh_sprite = {
#include "assets/stg00D/basic_test_scene_chunk_mesh_sprite.inc"
    basic_test_scene_chunk_mesh_sprite_fields_0(NULL,
                                                &basic_test_scene_chunk_mesh_texture_animation)};

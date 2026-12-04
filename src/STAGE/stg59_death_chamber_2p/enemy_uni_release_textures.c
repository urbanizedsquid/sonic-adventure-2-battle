/** Death Chamber Uni and Ghora enemies, including their patrol, attack and orbiting hazards. */
#include <MAIN/texture_list_release_api.h>
#include <MAIN/ninja_unit_matrix_api.h>
#include <OBJECT/chunk_geometry.h>
#include <samt/ninja/ninja.h>
#include <samt/sonic/c_colli/ccl_info.h>
/* Two-variant ground enemy: placement setup, movement, attack transitions and effects.
 * Field names and opaque record types are inferred from their observed offsets.
 * The original incidental overwrites and evaluation order are retained. */
typedef NJS_VECTOR Vector;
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
typedef NJS_MOTION Motion;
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
    Motion *motions;
    void *model;
    unsigned char blend[1];
} Enemy;
typedef struct Task Task;
struct Task {
    unsigned char prefix[8];
    Task *parent;
    Task *child;
    void (*main)(Task *);
    void (*display)(Task *);
    void (*destroy)(Task *);
    unsigned char gap1C[0x18];
    Work *work;
    Enemy *enemy;
    unsigned char gap3C[0x10];
    Task *auxiliary;
};
typedef struct StageState {
    unsigned char prefix[0x37];
    signed char paused;
    unsigned char gap[0x36];
    short count;
} StageState;
typedef struct Statistics {
    unsigned char prefix[0x10];
    short count;
} Statistics;
extern StageState sa2GameState;
extern signed char defaultObjectLightIndex;
extern Work *playertwp[];
extern Task *death_chamber_2p_golem_and_kyoko_task_state_task_pointer_01;
extern Task *death_chamber_2p_golem_and_kyoko_task_state_task_pointer_02;
extern CCL_INFO death_chamber_2p_chunk_model_collision_shapes_01[1];
extern NJS_CNK_OBJECT deathchamber_2p_enemy_uni_release_textures_chunk_object;
extern NJS_CNK_OBJECT deathchamber_2p_enemy_uni_release_textures_chunk_object_3;
extern char death_chamber_2p_chunk_model_e_ghoratex_name[11];
extern char death_chamber_2p_chunk_model_mantex_name[7];
extern char death_chamber_2p_chunk_model_e_unitex_name[9];
extern NJS_CNK_MODEL *death_chamber_2p_chunk_model_table_01[4];
extern NJS_CNK_MODEL *death_chamber_2p_chunk_model_table_02[4];

extern Enemy *EnemyInitRewardGroup(Task *);
extern float GetShadowPos(float, float, float, Vector *);
extern float sqrtf(float);
extern float atan2f(float, float);
extern float EnemyHomeDistanceSquared(Work *, Enemy *);
extern int rand(void);
extern int AdjustAngle(int, int, int);
extern int SubAngle(int, int);
extern int EnemyScanVisiblePlayer(Work *, Enemy *);
extern int EnemyCheckDamage(Work *, Enemy *);
extern int player_touch_attacks(Task *);
extern void CCL_Init(Task *, void *, int, int);
extern void CCL_SetRange(Task *, float);
extern void EnemySetHomePosition(Work *, Enemy *);
extern void LoadNamedTextureList(void *, void *);
extern void EnemyTurnToPlayer(Work *, Enemy *, int);
extern void CreateEnemyFragmentGroup(Work *, void *, void *);
extern void AddEnemyTechniqueScore(int);
extern void EnemyOnDefeated(Work *, Enemy *);
extern void CreateHeldEnemyBall(int, void *, void *, Vector *, Vector *);
extern Task *CreateElementalTask(int, int, void (*)(Task *), void *);
extern void EnemyUniTextureManagerExec(Task *);
extern void EnemyGhoraReleaseTextures(Task *);
extern void EnemyUniReleaseTextures(Task *);
extern void CreateUniOrbitingChildren(Task *);
extern void njCnkDrawCachedObject(void *);
extern void EnemyDrawShadow(Work *, Enemy *);
extern void ApplyIndexedLight(int);
extern void EnemyReleaseGroup(Task *);
void EnemyUniDisplay(Task *);
void EnemyUniDestroy(Task *);
void EnemyUniCreateChildren(Task *);

extern struct njtexlist death_chamber_2p_golem_scene_models_texture_list;
extern struct njtexlist death_chamber_2p_golem_scene_textures_texture_list;

void EnemyUniReleaseTextures(Task *tp)
{
    njReleaseTextureList(&death_chamber_2p_golem_scene_models_texture_list);
    death_chamber_2p_golem_and_kyoko_task_state_task_pointer_01 = 0;
}

void EnemyUniTextureManagerExec(Task *tp)
{
}

void EnemyGhoraReleaseTextures(Task *tp)
{
    njReleaseTextureList(&death_chamber_2p_golem_scene_textures_texture_list);
    death_chamber_2p_golem_and_kyoko_task_state_task_pointer_02 = 0;
}

void EnemyUniInitialize(Task *task)
{
    Work *work = task->work;
    Enemy *enemy = EnemyInitRewardGroup(task);
    Vector shadow;
    work->variant = (signed char)njRoundOff(work->scale.x);
    if (work->variant >= 2 || work->variant < 0)
        work->variant = 0;
    CCL_Init(task, death_chamber_2p_chunk_model_collision_shapes_01, 1, 3);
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
        enemy->model = &deathchamber_2p_enemy_uni_release_textures_chunk_object;
    else
        enemy->model = &deathchamber_2p_enemy_uni_release_textures_chunk_object_3;
    enemy->flags |= 4;
    if (work->variant == 1) {
        if (!death_chamber_2p_golem_and_kyoko_task_state_task_pointer_02) {
            LoadNamedTextureList(death_chamber_2p_chunk_model_e_ghoratex_name,
                                 &death_chamber_2p_golem_scene_textures_texture_list);
            death_chamber_2p_golem_and_kyoko_task_state_task_pointer_02 = CreateElementalTask(
                0, 0, EnemyUniTextureManagerExec, death_chamber_2p_chunk_model_mantex_name);
            death_chamber_2p_golem_and_kyoko_task_state_task_pointer_02->destroy =
                EnemyGhoraReleaseTextures;
        }
    } else {
        if (!death_chamber_2p_golem_and_kyoko_task_state_task_pointer_01) {
            LoadNamedTextureList(death_chamber_2p_chunk_model_e_unitex_name,
                                 &death_chamber_2p_golem_scene_models_texture_list);
            death_chamber_2p_golem_and_kyoko_task_state_task_pointer_01 = CreateElementalTask(
                0, 0, EnemyUniTextureManagerExec, death_chamber_2p_chunk_model_mantex_name);
            death_chamber_2p_golem_and_kyoko_task_state_task_pointer_01->destroy =
                EnemyUniReleaseTextures;
        }
    }
    task->display = EnemyUniDisplay;
    task->destroy = EnemyUniDestroy;
    if (work->variant == 0)
        EnemyUniCreateChildren(task);
    else
        CreateUniOrbitingChildren(task);
}

void EnemyUniChoosePatrolGoal(Work *work, Enemy *enemy)
{
    unsigned char originalUnusedFrame[16];
    float radius = sqrtf(enemy->radiusSquared[1]);
    float x = enemy->center.x + 0.2f * (radius * (0.000030517578125f * rand() - 0.5f));
    float z = enemy->center.z + 0.2f * (radius * (0.000030517578125f * rand() - 0.5f));
    enemy->desiredYaw =
        (int)(10430.38043493439 * atan2f(x - work->position.x, z - work->position.z)) - 0x4000;
}

void EnemyUniCheckPatrolBoundary(Work *work, Enemy *enemy)
{
    unsigned char originalUnusedFrame[8]; /* Inferred original unreferenced frame bytes. */
    Collision *collision = work->collision;
    ContactKind *contact = collision->contact;
    enemy->velocity.z = 0.02f;
    if (enemy->velocity.x > 0.4f)
        enemy->velocity.x = 0.4f;
    {
        float distance = EnemyHomeDistanceSquared(work, enemy);
        if ((enemy->flags & 0x200) || distance > enemy->radiusSquared[1] ||
            ((collision->flags & 1) && contact->kind == 4)) {
            EnemyUniChoosePatrolGoal(work, enemy);
            work->state = 2;
            work->timer = 0;
            work->position.x = enemy->previous.x;
            work->position.z = enemy->previous.z;
        }
    }
}

void EnemyUniTurnToPatrolGoal(Work *work, Enemy *enemy)
{
    if (!sa2GameState.paused) {
        enemy->velocity.x = 0.0f;
        work->angle.y = AdjustAngle(work->angle.y, enemy->desiredYaw, 384);
        if (SubAngle(work->angle.y, enemy->desiredYaw) < 2048) {
            work->state = 1;
            work->timer = 0;
        }
    }
}

void EnemyUniFacePlayer(Work *work, Enemy *enemy)
/* Inferred unreferenced original stack reservation. */
/** Turns the enemy toward a visible player and returns it to search when contact is lost. */
{
    unsigned char originalUnusedFrame[8]; /* Inferred unreferenced original stack reservation. */
    int player = EnemyScanVisiblePlayer(work, enemy);
    if (player == 0) {
        work->state = 1;
        work->timer = 0;
    } else
        EnemyTurnToPlayer(work, enemy, player - 1);
}

    void EnemyUniCreateDefeatFragments(Work *work, Enemy *unused)
{
    if (work->variant == 0)
        CreateEnemyFragmentGroup(work, death_chamber_2p_chunk_model_table_01,
                                 &death_chamber_2p_golem_scene_models_texture_list);
    else
        CreateEnemyFragmentGroup(work, death_chamber_2p_chunk_model_table_02,
                                 &death_chamber_2p_golem_scene_textures_texture_list);
}

void EnemyUniCheckDefeat(Task *task, Work *work, Enemy *enemy)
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
                CreateHeldEnemyBall(player, &deathchamber_2p_enemy_uni_release_textures_chunk_object,
                                    &death_chamber_2p_golem_scene_models_texture_list, &scale,
                                    &position);
                break;
            case 1:
                CreateHeldEnemyBall(player, &deathchamber_2p_enemy_uni_release_textures_chunk_object_3,
                                    &death_chamber_2p_golem_scene_textures_texture_list, &scale,
                                    &position);
                break;
            }
        }
        return;
    }
}

void EnemyUniCheckAttackRange(Work *work, Enemy *enemy)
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

            void EnemyUniIntegrateMovement(Work *work, Enemy *enemy)
{
    float previous = enemy->velocity.x;
    if (!sa2GameState.paused) {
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
    unsigned char originalUnusedFrame
        [48]; /* Original renderer reserves this unreferenced 48-byte interval. */
    Work *work = task->work;
    Enemy *enemy = task->enemy;
    ApplyIndexedLight(8);
    if (work->variant == 1)
        njSetTexture(&death_chamber_2p_golem_scene_textures_texture_list);
    else
        njSetTexture(&death_chamber_2p_golem_scene_models_texture_list);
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

    typedef NJS_SPRITE Sprite;
extern Vector death_chamber_2p_chunk_model_vectors_01[];
extern Vector death_chamber_2p_chunk_model_vectors_02[];
extern NJS_CNK_OBJECT deathchamber_2p_enemy_uni_release_textures_chunk_object_2;
extern NJS_CNK_OBJECT death_chamber_2p_enemy_ghora_child_display_chunk_object;
extern CCL_INFO death_chamber_2p_chunk_model_collision_shapes_02[1];
extern CCL_INFO death_chamber_2p_chunk_model_collision_shapes_03[1];
extern Sint16 deathchamber_2p_enemy_uni_release_textures_halfwords_4[132];
extern Motion deathchamber_2p_enemy_uni_release_textures_motion;
extern Sprite death_chamber_2p_chunk_model_njs_sprite;
extern NJS_TEXANIM death_chamber_2p_chunk_model_texture_animation;
extern Enemy *EnemyAllocWork(Task *);
extern Task *CreateChildTask(int, void (*)(Task *), Task *);
extern int CheckRangeOut(Task *);
extern void EnemyUpdateGroundContact(Work *, Enemy *);
extern void SE_CallAtPoint(int, int, int, short, Vector *);
extern void SnowParticleCreate(Vector *, Vector *, float);
extern void DeadOut(Task *);
extern void EnemySavePositionAndReward(Work *, Enemy *);
extern void CCL_Entry(Task *);
extern void njCnkDrawCachedMotion(void *, void *, float);
extern void FreeTask(Task *);
extern void DestroyTask(Task *);
extern void CreateAnimatedEnemyParticle(Vector *, Vector *, float);
extern void njDisableFog(void);
extern void gjSetFog(void);
extern void __njColorBlendingMode(int, int);
extern void gjDrawWorldBillboard(Sprite *, int, int);
extern void njEnableFog(void);
extern float ApproachFloat(float, float, float);
void EnemyUniChildExecute(Task *);
void EnemyUniTiltedChildDestroy(Task *);
void EnemyUniChildDisplay(Task *);
void EnemyGhoraChildDisplay(Task *);
void EnemyUniExpandingChildDestroy(Task *);
void EnemyUniUpdateMovementAndSound(Task *task, Work *work, Enemy *enemy)
{
    EnemyUniIntegrateMovement(work, enemy);
    EnemyUpdateGroundContact(work, enemy);
    EnemyUniCheckDefeat(task, work, enemy);
    if (task->child) {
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

void EnemyUniEmitSnowParticle(Work *work, Enemy *unused)
{
    float random = 0.000030517578125f * rand();
    if (!(random >= 0.6f)) {
        int index;
        Vector position;
        Vector velocity;
        random *= 10.0f;
        index = (int)njRoundOff(random);
        position = death_chamber_2p_chunk_model_vectors_01[index];
        EnemyUniTransformPoint(work, &position);
        velocity = death_chamber_2p_chunk_model_vectors_02[index];
        EnemyUniTransformVector(work, &velocity);
        njUnitVector(&velocity);
        velocity.x *= 0.4f;
        velocity.y *= 0.4f;
        velocity.z *= 0.4f;
        SnowParticleCreate(&position, &velocity, 0.11f);
    }
}
#pragma opt_propagation off
/** Patrols until it detects the player, turns to track them and releases fragments on defeat. */
void EnemyUni(Task *task)
{
    /* The original retains the entry view while copying it to persistent work. */
    Work *stateWork = task->work;
    Work *work = stateWork;
    Enemy *enemy = task->enemy;
    int initialization = 0;
    /* The original compares this initialized zero against one before range testing. */
    if (stateWork->state != 0 && initialization != 1 && CheckRangeOut(task))
        return;
    switch (work->state) {
    case 0:
        EnemyUniInitialize(task);
        return;
    case 1:
        EnemyUniCheckPatrolBoundary(work, enemy);
        EnemyUniCheckAttackRange(work, enemy);
        EnemyUniUpdateMovementAndSound(task, work, enemy);
        break;
    case 2:
        EnemyUniTurnToPatrolGoal(work, enemy);
        EnemyUniCheckAttackRange(work, enemy);
        EnemyUniUpdateMovementAndSound(task, work, enemy);
        break;
    case 3:
        EnemyUniCheckPatrolBoundary(work, enemy);
        EnemyUniFacePlayer(work, enemy);
        EnemyUniUpdateMovementAndSound(task, work, enemy);
        EnemyUniEmitSnowParticle(work, enemy);
        break;
    case 4:
        EnemyUniCreateDefeatFragments(work, enemy);
        DeadOut(task);
        return;
    }
    work->timer++;
    if (work->state == 2)
        work->collision->hit->damage |= 0x70;
    else
        work->collision->hit->damage &= ~0x70;
    enemy->flags &= ~0x200;
    if (!sa2GameState.paused)
        EnemySavePositionAndReward(work, enemy);
    CCL_Entry(task);
}

void EnemyUniUpdateChildOrbit(Task *task)
{
    Work *parent;
    Work *work = task->work;
    Vector position;
    parent = task->parent->work;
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

void EnemyUniChildDisplay(Task *task)
{
    unsigned char
        originalUnusedFrame[24]; /* Inferred original unreferenced renderer frame interval. */
    Work *work = task->work;
    Enemy *enemy = task->enemy;
    ApplyIndexedLight(8);
    njSetTexture(&death_chamber_2p_golem_scene_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njCnkDrawCachedMotion(&deathchamber_2p_enemy_uni_release_textures_chunk_object_2,
                          &deathchamber_2p_enemy_uni_release_textures_motion, work->scale.y);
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
    EnemyUniUpdateChildOrbit(task);
}

void EnemyUniTiltedChildDestroy(Task *task)
{
    EnemyReleaseGroup( task );
}

    void EnemyUniChildExecute(Task *task)
{
    Task *parent;
    Work *work = task->work;
    Enemy *enemy = task->enemy;
    if (!(parent = task->parent)) {
        FreeTask(task);
        return;
    }
    if (parent->work->flags & 0x1000) {
        CreateAnimatedEnemyParticle(&work->position, &enemy->velocity, 6.0f);
        FreeTask(task);
        return;
    }
    if (parent->main == DestroyTask) {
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
    if (!sa2GameState.paused) {
        work->timer++;
        work->scale.y += 0.08f;
        while (work->scale.y >= (float)(deathchamber_2p_enemy_uni_release_textures_motion.nbFrame - 1))
            work->scale.y -= (float)(deathchamber_2p_enemy_uni_release_textures_motion.nbFrame - 1);
    }
}

void EnemyUniChildInitialize(Task *task)
{
    Work *work = task->work;
    Enemy *enemy;
    CCL_Init(task, death_chamber_2p_chunk_model_collision_shapes_02, 1, 3);
    CCL_SetRange(task, 3.0f);
    task->work->collision->flags &= ~0x40;
    CCL_SetRange(task, 10.0f);
    enemy = EnemyAllocWork(task);
    enemy->fEC = 4.0f;
    enemy->fF0 = 1.0f;
    work->scale.x = 12.0f;
    work->state = 0;
    enemy->effectScale = 2.0f;
    EnemySetHomePosition(work, enemy);
    task->destroy = EnemyUniTiltedChildDestroy;
    task->display = EnemyUniChildDisplay;
}

void EnemyUniCreateChildren(Task *task)
{
    if (task) {
        int count;
        int pitch = 7168;
        int yaw = 8192;
        for (count = 4; count > 0; count--) {
            Task *child = CreateChildTask(2, EnemyUniChildExecute, task);
            if (child) {
                Work *work = child->work;
                work->variant = count - 1;
                work->angle.x = pitch;
                work->angle.y = yaw;
                EnemyUniChildInitialize(child);
            }
            if (count == 3) {
                pitch = -pitch;
                yaw += 0x4000;
            }
            yaw += 0x8000;
        }
    }
}

void EnemyGhoraUpdateChildOrbit(Task *task)
{
    Work *parent;
    Work *work = task->work;
    Vector position;
    parent = task->parent->work;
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
void EnemyGhoraChildDisplay(Task *task)
{
    /* Three wrapped UV values are declared in offset order. Original declaration
  * spelling/order is inferred; signed-short truncation is observed explicitly. */
    int uOffset7;
    int uOffset47;
    int uOffset151;
    short value;
    short base;
    short *coordinates;
    Work *work = task->work;
    Enemy *enemy = task->enemy;
    ApplyIndexedLight(8);
    njDisableFog();
    gjSetFog();
    njSetTexture(&death_chamber_2p_golem_scene_textures_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    {
        coordinates = (short *)(deathchamber_2p_enemy_uni_release_textures_halfwords_4 + 14);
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
    njCnkDrawCachedObject(&death_chamber_2p_enemy_ghora_child_display_chunk_object);
    njPopMatrixEx();
    if ((unsigned char)work->byte3 < 16) {
        death_chamber_2p_chunk_model_njs_sprite.tlist =
            &death_chamber_2p_golem_scene_textures_texture_list;
        death_chamber_2p_chunk_model_texture_animation.texid =
            ((unsigned char)work->byte3 >> 1) + 4;
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njSetTexture(death_chamber_2p_chunk_model_njs_sprite.tlist);
        death_chamber_2p_chunk_model_njs_sprite.sx =
            death_chamber_2p_chunk_model_njs_sprite.sy = 0.18f;
        death_chamber_2p_chunk_model_njs_sprite.p = work->position;
        death_chamber_2p_chunk_model_njs_sprite.p.y += 2.5f;
        gjDrawWorldBillboard(&death_chamber_2p_chunk_model_njs_sprite, 0, 48);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    }
    EnemyDrawShadow(work, enemy);
    ApplyIndexedLight(defaultObjectLightIndex);
    njEnableFog();
    gjSetFog();
}

/** Spreads Ghora's orbiting hazards during its attack and draws them back afterward. */
void EnemyGhoraUpdateChildRadius(Task *task, Work *work, Enemy *enemy)
{
    if (task->parent->work->state == 3)
        work->scale.x = ApproachFloat(work->scale.x, 50.0f, 0.1f);
    else
        work->scale.x = ApproachFloat(work->scale.x, 12.0f, 0.1f);
    EnemyGhoraUpdateChildOrbit(task);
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

    void EnemyGhoraChildExecute(Task *task)
{
    Task *parent;
    Work *work = task->work;
    Enemy *enemy = task->enemy;
    parent = task->parent;
    if (!parent) {
        FreeTask(task);
        return;
    }
    if (parent->work->flags & 0x1000) {
        CreateAnimatedEnemyParticle(&work->position, &enemy->velocity, 6.0f);
        FreeTask(task);
        return;
    }
    if (parent->main == DestroyTask) {
        FreeTask(task);
        return;
    }
    switch (work->state) {
    case 0:
        EnemyGhoraUpdateChildRadius(task, work, enemy);
        break;
    case 1:
        CreateAnimatedEnemyParticle(&work->position, &enemy->velocity, 6.0f);
        FreeTask(task);
        return;
    }
    CCL_Entry(task);
    if (!sa2GameState.paused)
        work->timer++;
}

void EnemyGhoraChildInitialize(Task *task)
{
    Work *work = task->work;
    Enemy *enemy;
    CCL_Init(task, death_chamber_2p_chunk_model_collision_shapes_03, 1, 3);
    CCL_SetRange(task, 3.0f);
    task->work->collision->flags &= ~0x40;
    CCL_SetRange(task, 10.0f);
    enemy = EnemyAllocWork(task);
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
    task->destroy = EnemyUniExpandingChildDestroy;
    task->display = EnemyGhoraChildDisplay;
}

void CreateUniOrbitingChildren(Task *parent)
{
    int count;
    int angle;
    Task *child;
    Work *work;

    if (parent) {
        angle = 0x2000;
        for (count = 4; count > 0; count--) {
            child = CreateChildTask(2, EnemyGhoraChildExecute, parent);
            if (child) {
                work = child->work;
                work->variant = count - 1;
                work->angle.y = angle;
                EnemyGhoraChildInitialize(child);
            }
            angle += 0x4000;
        }
    }
}

/* The original final constant symbol also owns four zero bytes with no
 * runtime references. Its original declaration is unknown. */
const unsigned stg59D_119_originalUnreferencedStorage = 0;

#include "assets/stg59D/golem_scene_models.inc"

#include <OBJECT/chunk_geometry.h>
#include <samt/ninja/njtexture.h>

#define CNK_COLOR32(argb) (((argb) >> 16) & 65535), ((argb) & 65535)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;

size_assert(CnkNormalStream15, 372);
size_assert(CnkNormalStream42, 1020);
extern char death_chamber_2p_golem_scene_models_gora2_texture_name[6];
extern char death_chamber_2p_golem_scene_models_g_eye_texture_name[6];
extern char death_chamber_2p_golem_scene_models_uni1_texture_name[5];

NJS_TEXNAME death_chamber_2p_golem_scene_models_texture_names[3] = {
#include "assets/stg59D/death_chamber_2p_golem_scene_models_texture_names.inc"
    {death_chamber_2p_golem_scene_models_texture_names_fields_0(
        death_chamber_2p_golem_scene_models_gora2_texture_name)},
    {death_chamber_2p_golem_scene_models_texture_names_fields_1(
        death_chamber_2p_golem_scene_models_g_eye_texture_name)},
    {death_chamber_2p_golem_scene_models_texture_names_fields_2(
        death_chamber_2p_golem_scene_models_uni1_texture_name)},
};

NJS_TEXLIST death_chamber_2p_golem_scene_models_texture_list = {
#include "assets/stg59D/death_chamber_2p_golem_scene_models_texture_list.inc"
    death_chamber_2p_golem_scene_models_texture_list_fields_0(
        death_chamber_2p_golem_scene_models_texture_names)};

Sint16 death_chamber_2p_golem_scene_models_01_model_polygons[142] = {
    ASSET_death_chamber_2p_golem_scene_models_01_model_polygons};

CnkNormalStream15 death_chamber_2p_golem_scene_models_01_vertices = {
    ASSET_death_chamber_2p_golem_scene_models_01_vertices};

NJS_CNK_MODEL death_chamber_2p_golem_scene_models_01_model = {
#include "assets/stg59D/death_chamber_2p_golem_scene_models_01_model.inc"
    death_chamber_2p_golem_scene_models_01_model_fields_0(
        (Sint32 *)&death_chamber_2p_golem_scene_models_01_vertices,
        death_chamber_2p_golem_scene_models_01_model_polygons)};

NJS_CNK_OBJECT death_chamber_2p_golem_scene_models_object_01 = {
#include "assets/stg59D/death_chamber_2p_golem_scene_models_object_01.inc"
    death_chamber_2p_golem_scene_models_object_01_fields_0(
        &death_chamber_2p_golem_scene_models_01_model, NULL, NULL)};

Sint16 death_chamber_2p_golem_scene_models_02_model_polygons[292] = {
    ASSET_death_chamber_2p_golem_scene_models_02_model_polygons};

CnkNormalStream42 death_chamber_2p_golem_scene_models_02_vertices = {
    ASSET_death_chamber_2p_golem_scene_models_02_vertices};

NJS_CNK_MODEL death_chamber_2p_golem_scene_models_02_model = {
#include "assets/stg59D/death_chamber_2p_golem_scene_models_02_model.inc"
    death_chamber_2p_golem_scene_models_02_model_fields_0(
        (Sint32 *)&death_chamber_2p_golem_scene_models_02_vertices,
        death_chamber_2p_golem_scene_models_02_model_polygons)};

NJS_CNK_OBJECT death_chamber_2p_golem_scene_models_object_02 = {
#include "assets/stg59D/death_chamber_2p_golem_scene_models_object_02.inc"
    death_chamber_2p_golem_scene_models_object_02_fields_0(
        &death_chamber_2p_golem_scene_models_02_model, NULL,
        &death_chamber_2p_golem_scene_models_object_01)};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

Sint16 deathchamber_2p_enemy_uni_release_textures_halfwords[232] = {
    ASSET_golem_scene_models_mesh_01_model_polygons};

static_assert(sizeof(deathchamber_2p_enemy_uni_release_textures_halfwords) == 464);

#include "assets/stg59D/golem_scene_models_mesh_01.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[46];
    Uint32 end;
} CnkNormalVertexList46;

size_assert(CnkNormalVertexList46, 1116);
size_assert(CnkNormalVertex, 24);
extern Sint16 deathchamber_2p_enemy_uni_release_textures_halfwords[];
extern NJS_CNK_OBJECT death_chamber_2p_golem_scene_models_object_02;
extern CnkNormalVertexList46 deathchamber_2p_enemy_uni_release_textures_data;
extern NJS_CNK_MODEL deathchamber_2p_enemy_uni_release_textures_chunk_model;
extern NJS_CNK_OBJECT deathchamber_2p_enemy_uni_release_textures_chunk_object;

/* Vertex data for the preceding model and the polygon list for its neighboring model. */

CnkNormalVertexList46 deathchamber_2p_enemy_uni_release_textures_data = {
    ASSET_golem_scene_models_mesh_01_model_vertices};

NJS_CNK_MODEL deathchamber_2p_enemy_uni_release_textures_chunk_model = {
#include "assets/stg59D/death_chamber_2p_chunk_model_11d1d0_model.inc"
    death_chamber_2p_chunk_model_11d1d0_model_fields_0(
        (Sint32 *)&deathchamber_2p_enemy_uni_release_textures_data,
        deathchamber_2p_enemy_uni_release_textures_halfwords)};

NJS_CNK_OBJECT deathchamber_2p_enemy_uni_release_textures_chunk_object = {
#include "assets/stg59D/death_chamber_2p_chunk_model_11d1d0_object.inc"
    death_chamber_2p_chunk_model_11d1d0_object_fields_0(
        &deathchamber_2p_enemy_uni_release_textures_chunk_model, &death_chamber_2p_golem_scene_models_object_02,
        0)};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

Sint16 deathchamber_2p_enemy_uni_release_textures_halfwords_2[306] = {
    ASSET_golem_scene_models_mesh_02_model_polygons};

static_assert(sizeof(deathchamber_2p_enemy_uni_release_textures_halfwords_2) == 612);

#include "assets/stg59D/golem_scene_models_mesh_02.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[38];
    Uint32 end;
} CnkNormalVertexList38;

size_assert(CnkNormalVertexList38, 924);
size_assert(CnkNormalVertex, 24);
extern Sint16 deathchamber_2p_enemy_uni_release_textures_halfwords_2[];
extern CnkNormalVertexList38 deathchamber_2p_enemy_uni_release_textures_data_2;
extern NJS_CNK_MODEL deathchamber_2p_enemy_uni_release_textures_chunk_model_2;
extern NJS_CNK_OBJECT deathchamber_2p_enemy_uni_release_textures_chunk_object_2;

/* SDK graphs and editable typed vertex geometry. Polygon streams stay original. */

CnkNormalVertexList38 deathchamber_2p_enemy_uni_release_textures_data_2 = {
    ASSET_golem_scene_models_mesh_02_model_vertices};

NJS_CNK_MODEL deathchamber_2p_enemy_uni_release_textures_chunk_model_2 = {
#include "assets/stg59D/death_chamber_2p_chunk_model_11d8e0_model.inc"
    death_chamber_2p_chunk_model_11d8e0_model_fields_0(
        (Sint32 *)&deathchamber_2p_enemy_uni_release_textures_data_2,
        deathchamber_2p_enemy_uni_release_textures_halfwords_2)};

NJS_CNK_OBJECT deathchamber_2p_enemy_uni_release_textures_chunk_object_2 = {
#include "assets/stg59D/death_chamber_2p_chunk_model_11d8e0_object.inc"
    death_chamber_2p_chunk_model_11d8e0_object_fields_0(&deathchamber_2p_enemy_uni_release_textures_chunk_model_2,
                                                        0, 0)};

NJS_MKEY_A death_chamber_2p_chunk_model_angle_keys[4] = {
    ASSET_golem_scene_models_mesh_02_angle_keys};

NJS_MDATA2 deathchamber_2p_enemy_uni_release_textures_motion_tracks[1] = {
#include "assets/stg59D/death_chamber_2p_chunk_model_11d8e0_motion_tracks.inc"
    {death_chamber_2p_chunk_model_11d8e0_motion_tracks_fields_0(
        NULL, death_chamber_2p_chunk_model_angle_keys)},
};

NJS_MOTION deathchamber_2p_enemy_uni_release_textures_motion = {
#include "assets/stg59D/death_chamber_2p_chunk_model_11d8e0_motion.inc"
    death_chamber_2p_chunk_model_11d8e0_motion_fields_0(
        deathchamber_2p_enemy_uni_release_textures_motion_tracks)};

#include "assets/stg59D/golem_scene_textures.inc"

#include <OBJECT/chunk_geometry.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njtexture.h>

size_assert(CnkNormalStream15, 372);
extern char death_chamber_2p_golem_scene_models_gora2_texture_name[6];
extern char death_chamber_2p_golem_scene_models_g_eye_texture_name[6];

char death_chamber_2p_golem_gora1_name[6] __attribute__((aligned(4))) = "gora1";

char death_chamber_2p_golem_f_ball_name[7] __attribute__((aligned(4))) = "f_ball";

char death_chamber_2p_golem_pupuru1_name[8] __attribute__((aligned(4))) = "pupuru1";

char death_chamber_2p_golem_pupuru2_name[8] __attribute__((aligned(4))) = "pupuru2";

char death_chamber_2p_golem_pupuru3_name[8] __attribute__((aligned(4))) = "pupuru3";

char death_chamber_2p_golem_pupuru4_name[8] __attribute__((aligned(4))) = "pupuru4";

char death_chamber_2p_golem_pupuru5_name[8] __attribute__((aligned(4))) = "pupuru5";

char death_chamber_2p_golem_pupuru6_name[8] __attribute__((aligned(4))) = "pupuru6";

char death_chamber_2p_golem_pupuru7_name[8] __attribute__((aligned(4))) = "pupuru7";

char death_chamber_2p_golem_pupuru8_name[8] __attribute__((aligned(4))) = "pupuru8";

NJS_TEXNAME death_chamber_2p_golem_scene_textures_texture_names[12] = {
#include "assets/stg59D/death_chamber_2p_golem_scene_textures_texture_names.inc"
    {death_chamber_2p_golem_scene_textures_texture_names_fields_0(
        death_chamber_2p_golem_gora1_name)},
    {death_chamber_2p_golem_scene_textures_texture_names_fields_1(
        death_chamber_2p_golem_scene_models_gora2_texture_name)},
    {death_chamber_2p_golem_scene_textures_texture_names_fields_2(
        death_chamber_2p_golem_scene_models_g_eye_texture_name)},
    {death_chamber_2p_golem_scene_textures_texture_names_fields_3(
        death_chamber_2p_golem_f_ball_name)},
    {death_chamber_2p_golem_scene_textures_texture_names_fields_4(
        death_chamber_2p_golem_pupuru1_name)},
    {death_chamber_2p_golem_scene_textures_texture_names_fields_5(
        death_chamber_2p_golem_pupuru2_name)},
    {death_chamber_2p_golem_scene_textures_texture_names_fields_6(
        death_chamber_2p_golem_pupuru3_name)},
    {death_chamber_2p_golem_scene_textures_texture_names_fields_7(
        death_chamber_2p_golem_pupuru4_name)},
    {death_chamber_2p_golem_scene_textures_texture_names_fields_8(
        death_chamber_2p_golem_pupuru5_name)},
    {death_chamber_2p_golem_scene_textures_texture_names_fields_9(
        death_chamber_2p_golem_pupuru6_name)},
    {death_chamber_2p_golem_scene_textures_texture_names_fields_10(
        death_chamber_2p_golem_pupuru7_name)},
    {death_chamber_2p_golem_scene_textures_texture_names_fields_11(
        death_chamber_2p_golem_pupuru8_name)},
};

NJS_TEXLIST death_chamber_2p_golem_scene_textures_texture_list = {
#include "assets/stg59D/death_chamber_2p_golem_scene_textures_texture_list.inc"
    death_chamber_2p_golem_scene_textures_texture_list_fields_0(
        death_chamber_2p_golem_scene_textures_texture_names)};

Sint16 death_chamber_2p_golem_scene_textures_model_polygons[142] = {
    ASSET_death_chamber_2p_golem_scene_textures_model_polygons};

CnkNormalStream15 death_chamber_2p_golem_scene_textures_vertices = {
    ASSET_death_chamber_2p_golem_scene_textures_vertices};

NJS_CNK_MODEL death_chamber_2p_golem_scene_textures_model = {
#include "assets/stg59D/death_chamber_2p_golem_scene_textures_model.inc"
    death_chamber_2p_golem_scene_textures_model_fields_0(
        (Sint32 *)&death_chamber_2p_golem_scene_textures_vertices,
        death_chamber_2p_golem_scene_textures_model_polygons)};

NJS_CNK_OBJECT death_chamber_2p_golem_scene_textures_object = {
#include "assets/stg59D/death_chamber_2p_golem_scene_textures_object.inc"
    death_chamber_2p_golem_scene_textures_object_fields_0(
        &death_chamber_2p_golem_scene_textures_model, NULL, NULL)};

#include "assets/stg59D/golem_scene_models_signed_halfwords.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Sint16 weight256;
    Uint16 vertex_index;
} CnkWeightedVertex;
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
extern Sint16 death_chamber_2p_gora_model_links_chunk_models_polygon_commands[292];

/* Original stg59D .data0x11E0F0: polygons */
Sint16 death_chamber_2p_gora_model_links_chunk_models_polygon_commands[292] = {
    ASSET_golem_scene_models_signed_halfwords};

#include "assets/stg47D/short_pyramid_2p_gora_secondary_mesh_signed_short_values.inc"
#include "assets/stg59D/golem_scene_models_mesh_03.inc"

#include "OBJECT/chunk_geometry.h"

#include "samt/core.h"
#include "samt/ninja/ninja.h"

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalVertexList42;

size_assert(CnkNormalVertexList42, 1020);
size_assert(CnkNormalVertex, 24);
extern Sint16 death_chamber_2p_gora_model_links_chunk_models_polygon_commands[];
extern NJS_CNK_OBJECT death_chamber_2p_golem_scene_textures_object;
extern NJS_CNK_OBJECT hidden_base_chain_enemy_chunk_object_29;
extern CnkNormalVertexList42 golem_scene_linked_mesh_vertices;
extern NJS_CNK_MODEL death_chamber_2p_golem_scene_linked_mesh_chunk_model;

/* SDK graphs and editable typed vertex geometry. Polygon streams stay original. */

CnkNormalVertexList42 golem_scene_linked_mesh_vertices = {
    ASSET_golem_scene_models_mesh_03_vertices_copy};

NJS_CNK_MODEL death_chamber_2p_golem_scene_linked_mesh_chunk_model = {
#include "assets/stg59D/shared_chunk_model_11e338_chunk_models_copy.inc"
    shared_chunk_model_11e338_chunk_models_copy_fields_0(
        (Sint32 *)&golem_scene_linked_mesh_vertices,
        death_chamber_2p_gora_model_links_chunk_models_polygon_commands)};

NJS_CNK_OBJECT hidden_base_chain_enemy_chunk_object_29 = {
#include "assets/stg59D/death_chamber_2p_chunk_model_11e338_object_01.inc"
    death_chamber_2p_chunk_model_11e338_object_01_fields_0(
        &death_chamber_2p_golem_scene_linked_mesh_chunk_model, 0,
        &death_chamber_2p_golem_scene_textures_object)};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

Sint16 deathchamber_2p_enemy_uni_release_textures_halfwords_3[252] = {
    ASSET_golem_scene_models_mesh_03_model_polygons};

size_assert(CnkNormalVertexList46, 1116);
extern Sint16 deathchamber_2p_enemy_uni_release_textures_halfwords_3[];
extern NJS_CNK_OBJECT hidden_base_chain_enemy_chunk_object_29;

CnkNormalVertexList46 deathchamber_2p_enemy_uni_release_textures_data_3 = {
    ASSET_golem_scene_models_mesh_03_model_vertices};

NJS_CNK_MODEL deathchamber_2p_enemy_uni_release_textures_chunk_model_3 = {
#include "assets/stg59D/death_chamber_2p_chunk_model_11e338_model.inc"
    death_chamber_2p_chunk_model_11e338_model_fields_0(
        (Sint32 *)&deathchamber_2p_enemy_uni_release_textures_data_3,
        deathchamber_2p_enemy_uni_release_textures_halfwords_3)};

NJS_CNK_OBJECT deathchamber_2p_enemy_uni_release_textures_chunk_object_3 = {
#include "assets/stg59D/death_chamber_2p_chunk_model_11e338_object.inc"
    death_chamber_2p_chunk_model_11e338_object_fields_0(
        &deathchamber_2p_enemy_uni_release_textures_chunk_model_3, &hidden_base_chain_enemy_chunk_object_29,
        0)};

Sint16 deathchamber_2p_enemy_uni_release_textures_halfwords_4[132] = {
    ASSET_short_pyramid_2p_gora_secondary_mesh_02_model_polygon_commands};

#include "assets/stg59D/golem_scene_models_mesh_04.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern Sint16 deathchamber_2p_enemy_uni_release_textures_halfwords_4[];

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalVertexList16;
size_assert(CnkNormalVertexList16, 396);

CnkNormalVertexList16 deathchamber_2p_enemy_uni_release_textures_data_4 = {
    ASSET_golem_scene_models_mesh_04_model_vertices};

NJS_CNK_MODEL death_chamber_2p_enemy_ghora_child_display_chunk_object_model = {
#include "assets/stg59D/death_chamber_2p_chunk_model_11ef30_model.inc"
    death_chamber_2p_chunk_model_11ef30_model_fields_0(
        (Sint32 *)&deathchamber_2p_enemy_uni_release_textures_data_4,
        deathchamber_2p_enemy_uni_release_textures_halfwords_4)};

NJS_CNK_OBJECT death_chamber_2p_enemy_ghora_child_display_chunk_object = {
#include "assets/stg59D/death_chamber_2p_chunk_model_11ef30_object.inc"
    death_chamber_2p_chunk_model_11ef30_object_fields_0(&death_chamber_2p_enemy_ghora_child_display_chunk_object_model,
                                                        0, 0)};

size_assert(CCL_INFO, 48);
size_assert(NJS_TEXANIM, 20);
size_assert(NJS_SPRITE, 32);
extern NJS_CNK_MODEL death_chamber_2p_golem_scene_models_01_model;
extern NJS_CNK_MODEL death_chamber_2p_golem_scene_models_02_model;
extern NJS_CNK_MODEL deathchamber_2p_enemy_uni_release_textures_chunk_model;
extern NJS_CNK_MODEL death_chamber_2p_golem_scene_textures_model;
extern NJS_CNK_MODEL death_chamber_2p_golem_scene_linked_mesh_chunk_model;
extern NJS_CNK_MODEL deathchamber_2p_enemy_uni_release_textures_chunk_model_3;

CCL_INFO death_chamber_2p_chunk_model_collision_shapes_01[1] = {
    ASSET_golem_scene_models_mesh_04_collision_shapes_01};

NJS_CNK_MODEL *death_chamber_2p_chunk_model_table_01[4] = {
#include "assets/stg59D/death_chamber_2p_chunk_model_11ef30_model_table_01.inc"
    death_chamber_2p_chunk_model_11ef30_model_table_01_fields_0(
        &death_chamber_2p_golem_scene_models_01_model,
        &death_chamber_2p_golem_scene_models_02_model, &deathchamber_2p_enemy_uni_release_textures_chunk_model),
};

NJS_CNK_MODEL *death_chamber_2p_chunk_model_table_02[4] = {
#include "assets/stg59D/death_chamber_2p_chunk_model_11ef30_model_table_02.inc"
    death_chamber_2p_chunk_model_11ef30_model_table_02_fields_0(
        &death_chamber_2p_golem_scene_textures_model, &death_chamber_2p_golem_scene_linked_mesh_chunk_model,
        &deathchamber_2p_enemy_uni_release_textures_chunk_model_3),
};

char death_chamber_2p_chunk_model_e_ghoratex_name[11] __attribute__((aligned(4))) =
    "E_GHORATEX";
char death_chamber_2p_chunk_model_mantex_name[7] __attribute__((aligned(4))) = "ManTex";
char death_chamber_2p_chunk_model_e_unitex_name[9] __attribute__((aligned(4))) = "E_UNITEX";

NJS_VECTOR death_chamber_2p_chunk_model_vectors_01[6] = {
    ASSET_golem_scene_models_mesh_04_vectors_01};

NJS_VECTOR death_chamber_2p_chunk_model_vectors_02[6] = {
    ASSET_golem_scene_models_mesh_04_vectors_02};

CCL_INFO death_chamber_2p_chunk_model_collision_shapes_02[1] = {
    ASSET_golem_scene_models_mesh_04_collision_shapes_02};
CCL_INFO death_chamber_2p_chunk_model_collision_shapes_03[1] = {
    ASSET_golem_scene_models_mesh_04_collision_shapes_03};

NJS_TEXANIM death_chamber_2p_chunk_model_texture_animation = {
    ASSET_golem_scene_models_mesh_04_texture_animation};

NJS_SPRITE death_chamber_2p_chunk_model_njs_sprite = {
#include "assets/stg59D/death_chamber_2p_chunk_model_11ef30_njs_sprite.inc"
    death_chamber_2p_chunk_model_11ef30_njs_sprite_fields_0(
        NULL, &death_chamber_2p_chunk_model_texture_animation)};

/** Saru enemies attack with held projectiles and stage-specific bomb throws. */
#include "src/STAGE/stg28_pyramid_cave/assets/scene_resources.inc"

#include <include/STAGE/stg28_pyramid_cave/saru_texture_task.h>


#include <samt/core.h>
#include <samt/sonic/task.h>
#include <MAIN/ninja_texture_resources_local.h>


extern NJS_TEXLIST pyramid_cave_scene_resources_texture_list;
extern task *pyramid_cave_saru_texture_task_task;

void SaruTextureManagerDestroy(task *tp)
{
    njReleaseTextureList(& pyramid_cave_scene_resources_texture_list );
     pyramid_cave_saru_texture_task_task  =  NULL ;
}


void SaruTextureManagerUpdate(task *tp)
{
}




task *pyramid_cave_saru_texture_task_task;

/** Pyramid Cave monkey enemy, with patrol and animation-timed bomb attacks. */
#include "assets/stg28D/e_saru_behavior.inc"

struct task;

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <OBJECT/enemy_motion_entry_gc.h>
#include <include/STAGE/stg28_pyramid_cave/saru_texture_task.h>
#include <MAIN/ninja_unit_matrix_api.h>
#include <MAIN/player_nearest_api.h>
/* Canonical particle interfaces; legacy caller layouts remain unchanged. */
struct njpt3;
struct njang3;
struct GC_DUST_PARTICLE;
struct GC_DUST_PARTICLE *SpawnFadingPhaseParticle(const struct njpt3 *, const struct njpt3 *,
                                                  float);
/* Animated orbiting enemy: placement setup, attack transitions and rendering.
 * Field names and opaque record types are inferred from their observed offsets.
 * The original incidental overwrites and evaluation order are retained. */
typedef NJS_POINT3 Vector;
typedef struct Angles {
    int x;
    int y;
    int z;
} Angles;
typedef struct HitFlags {
    unsigned char prefix[4];
    unsigned flags;
} HitFlags;
typedef struct Collision {
    unsigned char prefix[12];
    HitFlags *hit;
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
typedef struct Motion {
    void *data;
    unsigned char rest[12];
} Motion;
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
    unsigned char gap50[8];
    Vector center;
    unsigned char gap64[0x18];
    Vector previous;
    unsigned char gap88[0x34];
    Vector target;
    float fC8;
    float fCC;
    float fD0;
    unsigned char gapD4[8];
    float fDC;
    float fE0;
    unsigned char gapE4[8];
    float fEC;
    float fF0;
    unsigned char gapF4[0xD4];
    int turnSpeed;
    unsigned char gap1CC[12];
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
    unsigned char prefix[12];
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
extern Statistics *stageSavedState;
extern Work *playertwp[];
extern signed char defaultObjectLightIndex;
extern NJS_CNK_OBJECT pyramid_cave_scene_resources_chunk_object_15;
extern NJS_MOTION pyramid_cave_scene_resources_motion_4;
extern NJS_MOTION pyramid_cave_scene_resources_motion_8;
extern NJS_MOTION pyramid_cave_scene_resources_motion_6;
extern NJS_MOTION pyramid_cave_scene_resources_motion_10;
extern CCL_INFO pyramid_cave_golem_runtime_data_collision_shapes[2];
extern NJS_CNK_MODEL *pyramid_cave_golem_runtime_data_chunk_model_table[16];
extern GC_GolemMotionEntry pyramid_cave_golem_runtime_data_gc_golem_motion_entry_records[9];
extern char pyramid_cave_e_sarutex_texture_name[10];
extern char pyramid_cave_man_tex_texture_name_4[7];
extern char TobitiriTaskName[9];
extern float njRoundOff(float);
extern Enemy *EnemyInitRewardGroup(Task *);
extern void CCL_Init(Task *, void *, int, int);
extern void CCL_SetRange(Task *, float);
extern float GetShadowPos(float, float, float, Vector *);
extern void EnemySetHomePosition(Work *, Enemy *);
extern void LoadEnemyBombTextures(void);
extern void EnemyUpdateAnimation(void *);
extern void LoadNamedTextureList(void *, void *);
extern void Tobitiri(struct task *);
extern int EnemyCheckDamage(Work *, Enemy *);
extern void CreateEnemyFragmentGroup(Work *, void *, void *);
extern int player_touch_attacks(Task *);
extern void AddEnemyTechniqueScore(int);
extern void EnemyOnDefeated(Work *, Enemy *);
extern void CreateHeldEnemyBall(int, void *, void *, Vector *, Vector *);
extern void njTranslateEx(const Vector *);
extern void njRotateY(NJS_MATRIX *, Angle);
extern int EnemyFindPlayerNearBody(Work *);
extern void EnemyTurnToPlayer(Work *, Enemy *, unsigned);
extern Task *EnemyBombCreate(Task *, int, int, Vector *);
extern float atan2f(float, float);
extern int rand(void);
extern void njStartChunkMotion(void *, float);
extern void NinjaReadMotionNodeTransforms(void *, Vector *, Angles *, Vector *, void *);
extern int AdjustAngle(int, int, int);
extern int SubAngle(int, int);
extern float njCos(Angle);
extern float njSin(Angle);
extern void ApplyIndexedLight(int);
extern void njCnkDrawCachedMotion(void *, void *, float);
extern void njCnkDrawCachedMotionLink(void *, void *, float);
extern void EnemyDrawShadow(Work *, Enemy *);
extern void EnemyReleaseGroup(Task *);
extern int CheckRangeOut(Task *);
extern void DeadOut(Task *);
extern void EnemySavePositionAndReward(Work *, Enemy *);
extern void SE_CallAtPoint(int, int, int, short, Vector *);
extern void CCL_Entry(Task *);
void ESaruDisplay(Task *);
void ESaruDestroy(Task *);
void ESaruInit(Task *task)
{
    Work *work = task->work;
    Enemy *enemy;
    Vector shadow;
    work->variant = (signed char)njRoundOff(work->scale.x);
    if (work->variant >= 3 || work->variant < 0)
        work->variant = 0;
    enemy = EnemyInitRewardGroup(task);
    if (work->variant == 2)
        CCL_Init(task, &pyramid_cave_golem_runtime_data_collision_shapes[1], 1, 3);
    else
        CCL_Init(task, pyramid_cave_golem_runtime_data_collision_shapes, 1, 3);
    CCL_SetRange(task, 8.0f);
    if (work->angle.x & 0xF00)
        enemy->hover = 1;
    else
        enemy->hover = 0;
    if (work->variant == 0) {
        enemy->attack = work->angle.x & 255;
        if (enemy->attack > 4 || enemy->attack < 0)
            enemy->attack = 0;
        enemy->attackDelay = (short)work->angle.z;
    }
    switch (work->variant) {
    case 1:
    case 2:
        work->state = 3;
        break;
    default:
        work->state = 1;
        break;
    }
    work->timer = 0;
    enemy->flags |= 8;
    enemy->fEC = 2.6f;
    enemy->fF0 = 1.0f;
    enemy->radiusSquared[0] = (80.0f + work->scale.z) * (80.0f + work->scale.z);
    enemy->radiusSquared[1] = (80.0f + work->scale.z) * (80.0f + work->scale.z);
    enemy->velocity.x = 0.0f;
    enemy->velocity.z = 0.0f;
    enemy->target.x = 0.0f;
    enemy->target.y = 8.0f;
    enemy->target.z = 0.0f;
    enemy->fC8 = 6.0f;
    enemy->fCC = 18.0f;
    enemy->fD0 = -9.0f;
    enemy->fE0 = 1.0f;
    enemy->fDC = 0.2f;
    if (work->angle.x & 0xF000) {
        float y = GetShadowPos(work->position.x, work->position.y, work->position.z, &shadow);
        if (y != -1000000.0f)
            work->position.y = y;
    }
    work->angle.z = 0;
    work->angle.x = 0;
    EnemySetHomePosition(work, enemy);
    enemy->motions = (Motion *)pyramid_cave_golem_runtime_data_gc_golem_motion_entry_records;
    if (work->variant == 0) {
        enemy->model = &pyramid_cave_scene_resources_chunk_object_15;
        enemy->nextAnimation = 0;
        LoadEnemyBombTextures();
    } else {
        enemy->model = &pyramid_cave_scene_resources_chunk_object_15;
        enemy->nextAnimation = 0;
    }
    EnemyUpdateAnimation(&enemy->frame);
    enemy->flags |= 4;
    task->auxiliary = 0;
    if (!pyramid_cave_saru_texture_task_task) {
        LoadNamedTextureList(pyramid_cave_e_sarutex_texture_name,
                             &pyramid_cave_scene_resources_texture_list);
        pyramid_cave_saru_texture_task_task =
            CreateElementalTask(IM_NONE, LEV_0, SaruTextureManagerUpdate,
                                (const char *)pyramid_cave_man_tex_texture_name_4);
        pyramid_cave_saru_texture_task_task->dest =
            SaruTextureManagerDestroy; // original bug: the Saru texture manager stores its destructor without checking task allocation.
    }
    task->display = ESaruDisplay;
    task->destroy = ESaruDestroy;
}

void ESaruOnDeadOut(Work *work, Enemy *enemy)
{
}

void ESaruCheckDamage(Task *task, Work *work, Enemy *enemy)
{
    Vector position;
    Vector scale;
    if (EnemyCheckDamage(work, enemy)) {
        int score;
        int player;
        work->state = 4;
        work->collision->hit->flags |= 16;
        work->timer = 0;
        EnemySetHomePosition(work, enemy);
        CreateEnemyFragmentGroup(work, pyramid_cave_golem_runtime_data_chunk_model_table,
                                 &pyramid_cave_scene_resources_texture_list);
        score = 100;
        if (player_touch_attacks(task))
            score <<= 1;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(work, enemy);
        if (enemy->flags & 0x400) {
            player = enemy->player;
            position.x = 0.0f;
            position.y = -3.0f;
            position.x =
                0.0f; // original bug: the effect position assigns X twice and leaves Z uninitialized.
            scale.x = scale.y = scale.z = 0.55f;
            CreateHeldEnemyBall(player, &pyramid_cave_scene_resources_chunk_object_15,
                                &pyramid_cave_scene_resources_texture_list, &scale, &position);
        }
    }
}

void ESaruTransformPoint(Work *work, Vector *position)
{
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(&work->position);
    njRotateY(0, work->angle.y);
    njCalcPoint(0, position, position);
    njPopMatrixEx();
}

void ESaruCheckPlayerNear(Work *work, Enemy *unused)
{
    if (EnemyFindPlayerNearBody(work))
        work->flags |= 0x1000;
    else
        work->flags &= ~0x1000;
}

/** Aims toward the target and creates or releases bombs at points in the selected attack motion. */
void ESaruAttack(Task *task, Work *work, Enemy *enemy)
{
    unsigned player;
    int animation = enemy->animation;
    int variant;
    Work *childWork;
    Task *child;
    void *attachment;
    Vector position0;
    Vector position1;
    Vector position2;
    Vector offset;
    Angles angles;
    Vector scale;
    unsigned char matrix[16];
    float multiplier;
    ESaruCheckPlayerNear(work, enemy);
    enemy->turnSpeed = 0x300;
    player = FindNearestPlayerIndex(&work->position);
    if (player <= 1)
        EnemyTurnToPlayer(work, enemy, player);
    if (work->timer > enemy->attackDelay) {
        if (enemy->attack != 2) {
            if (animation != 2 && animation != 8) {
                enemy->nextAnimation = 8;
                return;
            }
            if (animation == 2 && enemy->previousAnimation == 8) {
                if (!(work->flags & 0x2000)) {
                    task->auxiliary = EnemyBombCreate(task, enemy->attack, 2, &work->position);
                    work->flags |= 0x2000;
                }
                return;
            } else if (enemy->frame >= 3.87f && enemy->frame < 4.0f) {
                position0 = work->position;
                variant = enemy->attack;
                if (task->child) {
                    position0 = task->child->work->position;
                    variant = task->child->work->variant;
                    task->child->work->flags &= ~0x8000;
                    FreeTask((struct task *)task->child);
                    if (variant == 4) {
                        child = (Task *)CreateElementalTask(IM_TWK | IM_AWK, LEV_2, Tobitiri,
                                                            (const char *)TobitiriTaskName);
                        if (child) {
                            childWork = child->work;
                            sa2GameState.count++;
                            stageSavedState->count++;
                            childWork->position = position0;
                            childWork->position.y -= 10.0f;
                            if (playertwp[player])
                                childWork->angle.y =
                                    (int)(10430.38043493439 *
                                          atan2f(playertwp[player]->position.x - position0.x,
                                                 playertwp[player]->position.z - position0.z));
                            goto attack_complete;
                        }
                    }
                }
                task->auxiliary = EnemyBombCreate(0, variant, 0, &position0);
            attack_complete:
                work->timer = 0;
                work->flags &= ~0x2000;
            }
        } else if (enemy->attack == 2) {
            if (animation == 7) {
                if (enemy->animationFlags & 1) {
                    position1 = work->position;
                    if (task->child) {
                        position1 = task->child->work->position;
                        task->child->work->flags &= ~0x8000;
                        FreeTask((struct task *)task->child);
                    }
                    EnemyBombCreate(0, 2, 3, &position1);
                    work->timer = 0;
                    work->flags |= 4;
                    work->flags &= ~0x2000;
                }
            } else if (animation != 6)
                enemy->nextAnimation = 6;
            else if (enemy->frame >= 5.86f && enemy->frame < 6.0f) {
                if (0.000030517578125f * (float)rand() > 0.5f)
                    enemy->nextAnimation = 7;
                else {
                    position2 = work->position;
                    variant = enemy->attack;
                    if (task->child) {
                        position2 = task->child->work->position;
                        variant = task->child->work->variant;
                        task->child->work->flags &= ~0x8000;
                        FreeTask((struct task *)task->child);
                    }
                    task->auxiliary = EnemyBombCreate(0, variant, 0, &position2);
                    work->timer = 0;
                    work->flags &= ~0x2000;
                }
            }
        }
    } else {
        if (!(work->flags & 0x1000) && animation != 5)
            work->state = 1;
        else if (enemy->attack == 2 && animation != 5 && animation != 6 && animation != 7) {
            enemy->nextAnimation = 5;
            if (!(work->flags & 0x2000)) {
                task->auxiliary = EnemyBombCreate(task, enemy->attack, 2, &work->position);
                work->flags |= 0x2000;
            }
        }
    }
    if ((work->flags & 0x2000) && task->child) {
        attachment = 0;
        switch (animation) {
        case 5:
            attachment = &pyramid_cave_scene_resources_motion_4;
            break;
        case 6:
            attachment = &pyramid_cave_scene_resources_motion_8;
            break;
        case 7:
            attachment = &pyramid_cave_scene_resources_motion_6;
            break;
        case 2:
            attachment = &pyramid_cave_scene_resources_motion_10;
            break;
        }
        if (attachment) {
            childWork = task->child->work;
            if (childWork->variant == 2)
                multiplier = 5.0f;
            else
                multiplier = 1.0f;
            njStartChunkMotion(attachment, enemy->frame);
            NinjaReadMotionNodeTransforms(enemy->model, &offset, &angles, &scale, matrix);
            childWork->position.x = offset.z;
            childWork->position.y = offset.y + childWork->scale.y * multiplier;
            childWork->position.z = -offset.x;
            ESaruTransformPoint(work, &childWork->position);
        }
    }
    ESaruCheckDamage(task, work, enemy);
}

void ESaruUpdatePatrolMotion(Work *work, Enemy *enemy)
{
    float radius;
    /* Eight otherwise unused bytes in the original conversion frame. */
    unsigned char originalOrbitFrameGap[8];
    if (sa2GameState.paused == 0) {
        radius = 40.0f + work->scale.y;
        if (enemy->wait <= 0 && (enemy->animationFlags & 2)) {
            enemy->wait = (short)(300.0f + 10.0f * (0.000030517578125f * (float)rand()));
            switch ((int)njRoundOff(3.0f * (0.000030517578125f * (float)rand()))) {
            case 0:
                enemy->turnSpeed = (int)(11796.48f / (2.0f * (3.141592f * radius)));
                if (enemy->animation == 1)
                    enemy->nextAnimation = 3;
                break;
            case 1:
                enemy->turnSpeed = (int)(-11796.48f / (2.0f * (3.141592f * radius)));
                if (enemy->animation == 0)
                    enemy->nextAnimation = 4;
                break;
            case 2:
            case 3:
                enemy->turnSpeed = 0;
                if (0.000030517578125f * (float)rand() > 0.5f)
                    enemy->nextAnimation = 3;
                else
                    enemy->nextAnimation = 4;
                break;
            }
        } else if (enemy->wait > 0) {
            enemy->wait--;
            if (enemy->animationFlags & 2) {
                if (enemy->animation == 0 || enemy->animation == 1) {
                    if (0.000030517578125f * (float)rand() > 0.9f) {
                        if (enemy->animation == 1)
                            enemy->nextAnimation = 3;
                        else if (enemy->animation == 0)
                            enemy->nextAnimation = 4;
                    }
                }
            }
        }
        enemy->angularSpeed = AdjustAngle(enemy->angularSpeed, enemy->turnSpeed, 64);
        {
            int angle = enemy->orbitAngle;
            if (SubAngle(0, enemy->turnSpeed) > 0)
                angle += 0x4000;
            else if (SubAngle(0, enemy->turnSpeed) < 0)
                angle += 0xC000;
            else if (SubAngle(0, enemy->turnSpeed) == 0)
                angle += 0x8000;
            work->angle.y = AdjustAngle(work->angle.y, angle, 1024);
        }
        enemy->orbitAngle += enemy->angularSpeed;
        work->position.x = enemy->center.x + radius * njCos(enemy->orbitAngle);
        work->position.z = enemy->center.z + -radius * njSin(enemy->orbitAngle);
    }
}

void ESaruPatrol(Task *task, Work *work, Enemy *enemy)
{
    ESaruUpdatePatrolMotion(work, enemy);
    ESaruCheckPlayerNear(work, enemy);
    if ((work->flags & 0x1000) && work->variant == 0) {
        work->state = 2;
        work->timer = 0;
    }
    if (!sa2GameState.paused)
        work->timer++;
    ESaruCheckDamage(task, work, enemy);
}

void ESaruDisplay(Task *task)
{
    Work *work = task->work;
    Enemy *enemy = task->enemy;
    /* Original renderer reserves 56 unreferenced stack bytes. Type inferred. */
    unsigned char originalRenderFrameGap[56];
    ApplyIndexedLight(8);
    njSetTexture(&pyramid_cave_scene_resources_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->angle.y + 0x4000);
    if (enemy->animationType != 2)
        njCnkDrawCachedMotion(enemy->model, enemy->motions[enemy->animation].data, enemy->frame);
    else
        njCnkDrawCachedMotionLink(enemy->model, enemy->blend, enemy->frame);
    njPopMatrixEx();
    EnemyDrawShadow(work, enemy);
    ApplyIndexedLight(defaultObjectLightIndex);
}

void ESaruDestroy(Task *task)
{
    EnemyReleaseGroup(task);
}

void EnemySaru(struct task *tp)
{
    Work *work;
    Enemy *enemy;
    float height;
    /* Eight unreferenced bytes above the original vector slot. */
    unsigned char originalDispatchFrameGap[8];
    Vector offset;
    int animation;
    Task *task = (Task *)tp;
    work = task->work;
    enemy = task->enemy;
    if (work->state && task->child == 0 && CheckRangeOut(task))
        return;
    switch (work->state) {
    case 0:
        ESaruInit(task);
        return;
    case 1:
        ESaruPatrol(task, work, enemy);
        break;
    case 2:
        ESaruAttack(task, work, enemy);
        break;
    case 3:
        ESaruPatrol(task, work, enemy);
        break;
    case 4:
        ESaruOnDeadOut(work, enemy);
        DeadOut(task);
        return;
    }
    work->timer++;
    if (!sa2GameState.paused) {
        EnemyUpdateAnimation(&enemy->frame);
        height = 0.0f;
        if ((animation = enemy->animation) == 0 || animation == 1) {
            if (enemy->frame <= 2.0f)
                height = -0.5f + enemy->frame;
            else
                height = 1.5f * (2.5f - enemy->frame);
        }
        if (height < 0.0f)
            height = 0.0f;
        work->position.y = enemy->center.y + height;
        if (enemy->hover == 1) {
            if (((animation = enemy->animation) == 0 && enemy->frame < 0.14f) ||
                (animation == 1 && enemy->frame < 0.14f)) {
                offset = work->position;
                njSubVector(&offset, &enemy->previous);
                offset.x *= 0.2f;
                offset.y *= 0.2f;
                offset.z *= 0.2f;
                SpawnFadingPhaseParticle((const struct njpt3 *)(&work->position),
                                         (const struct njpt3 *)(&offset), 1.0f);
            }
        }
        EnemySavePositionAndReward(work, enemy);
        if (task->auxiliary) {
            if ((task_exec)task->auxiliary->main == DestroyTask)
                task->auxiliary = 0;
            /* Offset 0x4c is a projectile flag word in this child task type. */
            else if ((int)task->auxiliary->auxiliary & 0x200) {
                task->auxiliary = 0;
                SE_CallAtPoint(0x400A, 0, 0, 60, &work->position);
            }
        }
    }
    CCL_Entry(task);
}

extern NJS_CNK_MODEL pyramid_cave_scene_resources_chunk_object_1_model;
extern NJS_CNK_MODEL pyramid_cave_scene_resources_chunk_object_2_model;
extern NJS_CNK_MODEL pyramid_cave_scene_resources_chunk_object_3_model;
extern NJS_CNK_MODEL pyramid_cave_scene_resources_chunk_object_4_model;
extern NJS_CNK_MODEL pyramid_cave_scene_resources_chunk_object_5_model;
extern NJS_CNK_MODEL pyramid_cave_scene_resources_chunk_object_6_model;
extern NJS_CNK_MODEL pyramid_cave_scene_resources_chunk_object_7_model;
extern NJS_CNK_MODEL pyramid_cave_scene_resources_chunk_object_8_model;
extern NJS_CNK_MODEL pyramid_cave_scene_resources_chunk_object_9_model;
extern NJS_CNK_MODEL pyramid_cave_scene_resources_chunk_object_10_model;
extern NJS_CNK_MODEL pyramid_cave_scene_resources_chunk_object_11_model;
extern NJS_CNK_MODEL pyramid_cave_scene_resources_chunk_object_12_model;
extern NJS_CNK_MODEL pyramid_cave_scene_resources_chunk_object_13_model;
extern NJS_CNK_MODEL pyramid_cave_scene_resources_chunk_object_14_model;
extern NJS_CNK_MODEL pyramid_cave_scene_resources_chunk_object_15_model;
extern NJS_MOTION pyramid_cave_scene_resources_motion_1;
extern NJS_MOTION pyramid_cave_scene_resources_motion_2;
extern NJS_MOTION pyramid_cave_scene_resources_motion_3;
extern NJS_MOTION pyramid_cave_scene_resources_motion_5;
extern NJS_MOTION pyramid_cave_scene_resources_motion_7;
extern NJS_MOTION pyramid_cave_scene_resources_motion_9;
extern NJS_MOTION pyramid_cave_scene_resources_motion_11;

#include "src/STAGE/stg28_pyramid_cave/assets/saru_models_motion_and_collision.inc"

char TobitiriTaskName[9] __attribute__((aligned(4))) = "Tobitiri";

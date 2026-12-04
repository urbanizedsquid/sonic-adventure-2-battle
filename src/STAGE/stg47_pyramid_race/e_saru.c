/** Pyramid Race's Saru enemy, which patrols an orbit and can drop bombs or release another enemy. */

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njtexture.h>

#include <MAIN/ninja_texture_resources_local.h>
extern task *short_pyramid_2p_enemy_runtime_state_task_pointer_04;
extern NJS_TEXLIST short_pyramid_2p_saru_texture_names_texture_list;



// Release the texture list and clear the pointer to its owner task.
void SaruTextureTaskDestroy(task *tp)
{
    njReleaseTextureList(&short_pyramid_2p_saru_texture_names_texture_list);
    short_pyramid_2p_enemy_runtime_state_task_pointer_04 = NULL;
}
void ESaruManTex(task *tp)
{
}
#include <MAIN/ninja_unit_matrix_api.h>
#include <MAIN/player_nearest_api.h>
#include <common/phase_particle_api.h>
#include "OBJECT/stg47d_monkey_assets_gc.h"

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
typedef GC_GolemMotionEntry Motion;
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
extern task *short_pyramid_2p_enemy_runtime_state_task_pointer_04;
extern NJS_TEXLIST short_pyramid_2p_saru_texture_names_texture_list;
extern struct cnkobj short_pyramid_2p_monkey_model_motion_object;
extern unsigned char stg47_e_sarutex_name[];
extern unsigned char stg47_man_tex_name[];
extern unsigned char stg47_tobitiri_name[];

extern float njRoundOff(float);
extern Enemy *EnemyInitRewardGroup(Task *);
extern void CCL_Init(Task *, CCL_INFO *, int, int);
extern void CCL_SetRange(Task *, float);
extern float GetShadowPos(float, float, float, Vector *);
extern void EnemySetHomePosition(Work *, Enemy *);
extern void LoadEnemyBombTextures(void);
extern void EnemyUpdateAnimation(void *);
extern void LoadNamedTextureList(void *, void *);
extern void ESaruManTex(task *);
extern void SaruTextureTaskDestroy(task *);
extern void Tobitiri(Task *);
extern int EnemyCheckDamage(Work *, Enemy *);
extern void CreateEnemyFragmentGroup(Work *, NJS_CNK_MODEL **, void *);
extern int player_touch_attacks(Task *);
extern void AddEnemyTechniqueScore(int);
extern void EnemyOnDefeated(Work *, Enemy *);
extern void CreateHeldEnemyBall(int, void *, void *, Vector *, Vector *);
extern int EnemyFindPlayerNearBody(Work *);
extern void EnemyTurnToPlayer(Work *, Enemy *, unsigned);
extern Task *EnemyBombCreate(Task *, int, int, Vector *);
extern float atan2f(float, float);
extern int rand(void);
extern void njStartChunkMotion(NJS_MOTION *, float);
extern void NinjaReadMotionNodeTransforms(void *, Vector *, Angles *, Vector *, void *);
extern int AdjustAngle(int, int, int);
extern int SubAngle(int, int);
extern void ApplyIndexedLight(int);
extern void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, float);
extern void njCnkDrawCachedMotionLink(void *, void *, float);
extern void EnemyDrawShadow(Work *, Enemy *);
extern void EnemyReleaseGroup(Task *);
extern int CheckRangeOut(Task *);
extern void DeadOut(Task *);
extern struct GC_FLOAT_PHASE_PARTICLE *SpawnFadingPhaseParticle(const struct njpt3 *,
                                                                const struct njpt3 *, float);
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
        CCL_Init(task, &short_pyramid_2p_monkey_model_motion_collision_shapes[1], 1, 3);
    else
        CCL_Init(task, short_pyramid_2p_monkey_model_motion_collision_shapes, 1, 3);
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
    enemy->motions = short_pyramid_2p_monkey_model_motion_gc_golem_motion_entry_values;
    if (work->variant == 0) {
        enemy->model = &short_pyramid_2p_monkey_model_motion_object;
        enemy->nextAnimation = 0;
        LoadEnemyBombTextures();
    } else {
        enemy->model = &short_pyramid_2p_monkey_model_motion_object;
        enemy->nextAnimation = 0;
    }
    EnemyUpdateAnimation(&enemy->frame);
    enemy->flags |= 4;
    task->auxiliary = 0;
    if (!short_pyramid_2p_enemy_runtime_state_task_pointer_04) {
        LoadNamedTextureList(stg47_e_sarutex_name,
                             &short_pyramid_2p_saru_texture_names_texture_list);
        short_pyramid_2p_enemy_runtime_state_task_pointer_04 =
            CreateElementalTask(0, 0, ESaruManTex, (const char *)stg47_man_tex_name);
        short_pyramid_2p_enemy_runtime_state_task_pointer_04->dest = SaruTextureTaskDestroy;
    }
    task->display = ESaruDisplay;
    task->destroy = ESaruDestroy;
}

void ESaruDeathHook(Work *work, Enemy *enemy)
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
        CreateEnemyFragmentGroup(work, short_pyramid_2p_monkey_model_motion_model_table,
                                 &short_pyramid_2p_saru_texture_names_texture_list);
        score = 100;
        if (player_touch_attacks(task))
            score <<= 1;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(work, enemy);
        if (enemy->flags & 0x400) {
            player = enemy->player;
            position.x = 0.0f;
            position.y = -3.0f;
            position.x = 0.0f; /* Original overwrites x and leaves z uninitialized. */
            scale.x = scale.y = scale.z = 0.55f;
            CreateHeldEnemyBall(player, &short_pyramid_2p_monkey_model_motion_object,
                                &short_pyramid_2p_saru_texture_names_texture_list, &scale,
                                &position);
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

void ESaruUpdatePlayerNearFlag(Work *work, Enemy *unused)
{
    if (EnemyFindPlayerNearBody(work))
        work->flags |= 0x1000;
    else
        work->flags &= ~0x1000;
}

/** Times the bomb or enemy release to the attack animation and moves the held projectile with the model. */
void ESaruUpdateAttack(Task *task, Work *work, Enemy *enemy)
{
    unsigned player;
    int animation = enemy->animation;
    int variant;
    Work *childWork;
    Task *child;
    NJS_MOTION *attachment;
    Vector position0;
    Vector position1;
    Vector position2;
    Vector offset;
    Angles angles;
    Vector scale;
    unsigned char matrix[16];
    float multiplier;
    ESaruUpdatePlayerNearFlag(work, enemy);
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
                        child = (Task *)CreateElementalTask(10, 2, (task_exec)Tobitiri,
                                                            (const char *)stg47_tobitiri_name);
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
            attachment = &short_pyramid_2p_monkey_model_motion_motion_04;
            break;
        case 6:
            attachment = &short_pyramid_2p_monkey_model_motion_motion_08;
            break;
        case 7:
            attachment = &short_pyramid_2p_monkey_model_motion_motion_06;
            break;
        case 2:
            attachment = &short_pyramid_2p_monkey_model_motion_motion_10;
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

void ESaruMoveOnOrbit(Work *work, Enemy *enemy)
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
    ESaruMoveOnOrbit(work, enemy);
    ESaruUpdatePlayerNearFlag(work, enemy);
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
    njSetTexture(&short_pyramid_2p_saru_texture_names_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->angle.y + 0x4000);
    if (enemy->animationType != 2)
        njCnkDrawCachedMotion(enemy->model, enemy->motions[enemy->animation].motion, enemy->frame);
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

void EnemySaru(Task *task)
{
    Work *work = task->work;
    Enemy *enemy = task->enemy;
    float height;
    /* Eight unreferenced bytes above the original vector slot. */
    unsigned char originalDispatchFrameGap[8];
    Vector offset;
    int animation;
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
        ESaruUpdateAttack(task, work, enemy);
        break;
    case 3:
        ESaruPatrol(task, work, enemy);
        break;
    case 4:
        ESaruDeathHook(work, enemy);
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
            if (task->auxiliary->main == (void (*)(Task *))DestroyTask)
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

/* Pyramid Race Saru texture names and model geometry. */
#include "src/STAGE/shared/assets/enemy/patrol/saru_texture_names.inc"

NJS_TEXLIST short_pyramid_2p_saru_texture_names_texture_list = {
#include "assets/stg47D/short_pyramid_2p_saru_texture_names_texture_list.inc"
    short_pyramid_2p_saru_texture_names_texture_list_fields_0(shared_saru_texture_names_texture_names)
};

#include "assets/stg47D/monkey_model_geometry.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
size_assert(CnkNormalStream39, 948);

Sint16 short_pyramid_2p_monkey_model_geometry_01_model_polygon_commands[420] = {
ASSET_short_pyramid_2p_monkey_model_geometry_01_model_polygon_commands
};

CnkNormalStream39 short_pyramid_2p_monkey_model_geometry_vertex_commands_01 = {
ASSET_short_pyramid_2p_monkey_model_geometry_vertex_commands_01
};

NJS_CNK_MODEL short_pyramid_2p_monkey_model_geometry_01_model = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_geometry_01_model.inc"
    short_pyramid_2p_monkey_model_geometry_01_model_fields_0((Sint32 *)&short_pyramid_2p_monkey_model_geometry_vertex_commands_01, short_pyramid_2p_monkey_model_geometry_01_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_monkey_model_geometry_object_01 = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_geometry_object_01.inc"
    short_pyramid_2p_monkey_model_geometry_object_01_fields_0(&short_pyramid_2p_monkey_model_geometry_01_model)
};

Sint16 short_pyramid_2p_monkey_model_geometry_02_model_polygon_commands[160] = {
ASSET_short_pyramid_2p_monkey_model_geometry_02_model_polygon_commands
};

CnkNormalStream14 short_pyramid_2p_monkey_model_geometry_vertex_commands_02 = {
ASSET_short_pyramid_2p_monkey_model_geometry_vertex_commands_02
};

NJS_CNK_MODEL short_pyramid_2p_monkey_model_geometry_02_model = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_geometry_02_model.inc"
    short_pyramid_2p_monkey_model_geometry_02_model_fields_0((Sint32 *)&short_pyramid_2p_monkey_model_geometry_vertex_commands_02, short_pyramid_2p_monkey_model_geometry_02_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_monkey_model_geometry_object_02 = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_geometry_object_02.inc"
    short_pyramid_2p_monkey_model_geometry_object_02_fields_0(&short_pyramid_2p_monkey_model_geometry_02_model)
};

#include "assets/stg47D/saru_texture_names.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Sint16 weight256;
    Uint16 vertex_index;
} CnkWeightedVertex;
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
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
extern Sint16 saru_chunk_model_table_slot_02_polygons[60];

/* Original stg47D .data0xF7F80: polygons */
Sint16 saru_chunk_model_table_slot_02_polygons[60] = {
ASSET_saru_texture_names_signed_halfwords
};

#include "assets/stg47D/e_saru_assets.inc"

#include "OBJECT/chunk_geometry.h"

size_assert(CnkNormalStream14, 348);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
size_assert(CnkNormalStream6, 156);

extern Sint16 saru_chunk_model_table_slot_02_polygons[];
extern NJS_CNK_OBJECT short_pyramid_2p_monkey_model_geometry_object_02;
extern NJS_CNK_OBJECT short_pyramid_2p_monkey_model_geometry_object_01;

CnkNormalStream6 shared_e_saru_cnk_normal_stream6_records_1 = {
ASSET_shared_e_saru_cnk_normal_stream6_records_1
};

NJS_CNK_MODEL saru_chunk_model_table_slot_02 = {
#include "assets/stg47D/shared_monkey_model_geometry_f7_ff8_chunk_models_copy_1.inc"
    shared_monkey_model_geometry_f7_ff8_chunk_models_copy_1_fields_0((Sint32 *)&shared_e_saru_cnk_normal_stream6_records_1, saru_chunk_model_table_slot_02_polygons)
};

NJS_CNK_OBJECT pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_4_child = {
#include "assets/stg47D/shared_monkey_model_geometry_f7_ff8_chunk_objects_copy.inc"
    shared_monkey_model_geometry_f7_ff8_chunk_objects_copy_fields_0(&saru_chunk_model_table_slot_02, &short_pyramid_2p_monkey_model_geometry_object_02)
};

Sint16 shared_e_saru_signed_halfwords_2[54] = {
ASSET_shared_e_saru_signed_halfwords_2
};

CnkNormalStream6 shared_e_saru_cnk_normal_stream6_records_2 = {
ASSET_shared_e_saru_cnk_normal_stream6_records_2
};

NJS_CNK_MODEL saru_chunk_model_table_slot_03 = {
#include "assets/stg47D/shared_monkey_model_geometry_f7_ff8_chunk_models_copy_2.inc"
    shared_monkey_model_geometry_f7_ff8_chunk_models_copy_2_fields_0((Sint32 *)&shared_e_saru_cnk_normal_stream6_records_2, shared_e_saru_signed_halfwords_2)
};

NJS_CNK_OBJECT pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_4 = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_geometry_f7ff8_object_01.inc"
    short_pyramid_2p_monkey_model_geometry_f7ff8_object_01_fields_0(&saru_chunk_model_table_slot_03, &pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_4_child, &short_pyramid_2p_monkey_model_geometry_object_01)
};

Sint16 shared_e_saru_signed_halfwords_3[160] = {
ASSET_shared_e_saru_signed_halfwords_3
};

CnkNormalStream14 shared_e_saru_cnk_normal_stream14_records_2 = {
ASSET_shared_e_saru_cnk_normal_stream14_records_2
};

NJS_CNK_MODEL saru_chunk_model_table_slot_04 = {
#include "assets/stg47D/shared_monkey_model_geometry_f7_ff8_chunk_models_copy_3.inc"
    shared_monkey_model_geometry_f7_ff8_chunk_models_copy_3_fields_0((Sint32 *)&shared_e_saru_cnk_normal_stream14_records_2, shared_e_saru_signed_halfwords_3)
};

NJS_CNK_OBJECT hidden_base_saru_chunk_model_table_slot_06_object_child_2 = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_geometry_f7ff8_object_02.inc"
    short_pyramid_2p_monkey_model_geometry_f7ff8_object_02_fields_0(&saru_chunk_model_table_slot_04)
};

#include "assets/stg47D/saru_texture_names_signed_halfwords.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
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
extern Sint16 saru_chunk_model_table_slot_05_polygons[60];

/* Original stg47D .data0xF8528: polygons */
Sint16 saru_chunk_model_table_slot_05_polygons[60] = {
ASSET_saru_texture_names_signed_halfwords_02
};

#include "assets/stg47D/e_saru_assets_runtime_records.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
size_assert(CnkNormalStream11, 276);

size_assert(CnkNormalStream6, 156);

extern Sint16 saru_chunk_model_table_slot_05_polygons[];
extern NJS_CNK_OBJECT hidden_base_saru_chunk_model_table_slot_06_object_child_2;
extern NJS_CNK_OBJECT pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_4;

CnkNormalStream6 shared_e_saru_cnk_normal_stream6_records_3 = {
ASSET_shared_e_saru_cnk_normal_stream6_records_3
};

NJS_CNK_MODEL saru_chunk_model_table_slot_05 = {
#include "assets/stg47D/shared_monkey_model_geometry_f85_a0_chunk_models_copy_1.inc"
    shared_monkey_model_geometry_f85_a0_chunk_models_copy_1_fields_0((Sint32 *)&shared_e_saru_cnk_normal_stream6_records_3, saru_chunk_model_table_slot_05_polygons)
};

NJS_CNK_OBJECT saru_chunk_model_table_slot_06_object_child = {
#include "assets/stg47D/shared_monkey_model_geometry_f85_a0_chunk_objects_copy_1.inc"
    shared_monkey_model_geometry_f85_a0_chunk_objects_copy_1_fields_0(&saru_chunk_model_table_slot_05, &hidden_base_saru_chunk_model_table_slot_06_object_child_2)
};

Sint16 shared_e_saru_signed_halfwords_4[54] = {
ASSET_shared_e_saru_signed_halfwords_4
};

CnkNormalStream6 shared_e_saru_cnk_normal_stream6_records_4 = {
ASSET_shared_e_saru_cnk_normal_stream6_records_4
};

NJS_CNK_MODEL saru_chunk_model_table_slot_06 = {
#include "assets/stg47D/shared_monkey_model_geometry_f85_a0_chunk_models_copy_2.inc"
    shared_monkey_model_geometry_f85_a0_chunk_models_copy_2_fields_0((Sint32 *)&shared_e_saru_cnk_normal_stream6_records_4, shared_e_saru_signed_halfwords_4)
};

NJS_CNK_OBJECT pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_3 = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_geometry_f85a0_object_01.inc"
    short_pyramid_2p_monkey_model_geometry_f85a0_object_01_fields_0(&saru_chunk_model_table_slot_06, &saru_chunk_model_table_slot_06_object_child, &pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_4)
};

Sint16 shared_e_saru_signed_halfwords_5[146] = {
ASSET_shared_e_saru_signed_halfwords_5
};

CnkNormalStream11 shared_e_saru_cnk_normal_stream11_records_1 = {
ASSET_shared_e_saru_cnk_normal_stream11_records_1
};

NJS_CNK_MODEL saru_chunk_model_table_slot_07 = {
#include "assets/stg47D/shared_monkey_model_geometry_f85_a0_chunk_models_copy_3.inc"
    shared_monkey_model_geometry_f85_a0_chunk_models_copy_3_fields_0((Sint32 *)&shared_e_saru_cnk_normal_stream11_records_1, shared_e_saru_signed_halfwords_5)
};

NJS_CNK_OBJECT saru_chunk_model_table_slot_08_object_child = {
#include "assets/stg47D/shared_monkey_model_geometry_f85_a0_chunk_objects_copy_2.inc"
    shared_monkey_model_geometry_f85_a0_chunk_objects_copy_2_fields_0(&saru_chunk_model_table_slot_07)
};

Sint16 shared_e_saru_signed_halfwords_6[64] = {
ASSET_shared_e_saru_signed_halfwords_6
};

CnkNormalStream6 shared_e_saru_cnk_normal_stream6_records_5 = {
ASSET_shared_e_saru_cnk_normal_stream6_records_5
};

NJS_CNK_MODEL saru_chunk_model_table_slot_08 = {
#include "assets/stg47D/shared_monkey_model_geometry_f85_a0_chunk_models_copy_4.inc"
    shared_monkey_model_geometry_f85_a0_chunk_models_copy_4_fields_0((Sint32 *)&shared_e_saru_cnk_normal_stream6_records_5, shared_e_saru_signed_halfwords_6)
};

NJS_CNK_OBJECT pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_2_child = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_geometry_f85a0_object_02.inc"
    short_pyramid_2p_monkey_model_geometry_f85a0_object_02_fields_0(&saru_chunk_model_table_slot_08, &saru_chunk_model_table_slot_08_object_child)
};

#include "assets/stg47D/saru_texture_names_signed_halfwords_02.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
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
extern Sint16 saru_chunk_model_table_slot_09_polygons[40];

/* Original stg47D .data0xF8BD8: polygons */
Sint16 saru_chunk_model_table_slot_09_polygons[40] = {
ASSET_saru_texture_names_signed_halfwords_03
};

#include "assets/stg47D/e_saru_assets_part_02.inc"

#include "OBJECT/chunk_geometry.h"

size_assert(CnkNormalStream11, 276);

size_assert(CnkNormalStream6, 156);

extern Sint16 saru_chunk_model_table_slot_09_polygons[];
extern NJS_CNK_OBJECT pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_2_child;
extern NJS_CNK_OBJECT pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_3;

CnkNormalStream6 shared_e_saru_cnk_normal_stream6_records_6 = {
ASSET_shared_e_saru_cnk_normal_stream6_records_6
};

NJS_CNK_MODEL saru_chunk_model_table_slot_09 = {
#include "assets/stg47D/shared_monkey_model_geometry_f8_c28_chunk_models_copy_1.inc"
    shared_monkey_model_geometry_f8_c28_chunk_models_copy_1_fields_0((Sint32 *)&shared_e_saru_cnk_normal_stream6_records_6, saru_chunk_model_table_slot_09_polygons)
};

NJS_CNK_OBJECT pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_2 = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_geometry_f8c28_object_01.inc"
    short_pyramid_2p_monkey_model_geometry_f8c28_object_01_fields_0(&saru_chunk_model_table_slot_09, &pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_2_child, &pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_3)
};

Sint16 shared_e_saru_signed_halfwords_7[146] = {
ASSET_shared_e_saru_signed_halfwords_7
};

CnkNormalStream11 shared_e_saru_cnk_normal_stream11_records_2 = {
ASSET_shared_e_saru_cnk_normal_stream11_records_2
};

NJS_CNK_MODEL saru_chunk_model_table_slot_10 = {
#include "assets/stg47D/shared_monkey_model_geometry_f8_c28_chunk_models_copy_2.inc"
    shared_monkey_model_geometry_f8_c28_chunk_models_copy_2_fields_0((Sint32 *)&shared_e_saru_cnk_normal_stream11_records_2, shared_e_saru_signed_halfwords_7)
};

NJS_CNK_OBJECT pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_child_2 = {
#include "assets/stg47D/shared_monkey_model_geometry_f8_c28_chunk_objects_copy.inc"
    shared_monkey_model_geometry_f8_c28_chunk_objects_copy_fields_0(&saru_chunk_model_table_slot_10)
};

Sint16 shared_e_saru_signed_halfwords_8[64] = {
ASSET_shared_e_saru_signed_halfwords_8
};

CnkNormalStream6 shared_e_saru_cnk_normal_stream6_records_7 = {
ASSET_shared_e_saru_cnk_normal_stream6_records_7
};

NJS_CNK_MODEL saru_chunk_model_table_slot_11 = {
#include "assets/stg47D/shared_monkey_model_geometry_f8_c28_chunk_models_copy_3.inc"
    shared_monkey_model_geometry_f8_c28_chunk_models_copy_3_fields_0((Sint32 *)&shared_e_saru_cnk_normal_stream6_records_7, shared_e_saru_signed_halfwords_8)
};

NJS_CNK_OBJECT pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_child = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_geometry_f8c28_object_02.inc"
    short_pyramid_2p_monkey_model_geometry_f8c28_object_02_fields_0(&saru_chunk_model_table_slot_11, &pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_child_2)
};

#include "assets/stg47D/saru_texture_names_signed_halfwords_03.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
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
extern Sint16 saru_chunk_model_table_slot_12_polygons[40];

/* Original stg47D .data0xF9108: polygons */
Sint16 saru_chunk_model_table_slot_12_polygons[40] = {
ASSET_saru_texture_names_signed_halfwords_04
};

#include "assets/stg47D/e_saru_assets_part_03.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
size_assert(CnkNormalStream22, 540);

size_assert(CnkNormalStream6, 156);

extern Sint16 saru_chunk_model_table_slot_12_polygons[];
extern NJS_CNK_OBJECT pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_child;
extern NJS_CNK_OBJECT pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_2;

CnkNormalStream6 shared_e_saru_cnk_normal_stream6_records_8 = {
ASSET_shared_e_saru_cnk_normal_stream6_records_8
};

NJS_CNK_MODEL saru_chunk_model_table_slot_12 = {
#include "assets/stg47D/shared_monkey_model_geometry_f9158_chunk_models_copy_1.inc"
    shared_monkey_model_geometry_f9158_chunk_models_copy_1_fields_0((Sint32 *)&shared_e_saru_cnk_normal_stream6_records_8, saru_chunk_model_table_slot_12_polygons)
};

NJS_CNK_OBJECT shared_monkey_model_geometry_chunk_objects_2_sibling = {
#include "assets/stg47D/shared_monkey_model_geometry_f9158_chunk_objects_copy_1.inc"
    shared_monkey_model_geometry_f9158_chunk_objects_copy_1_fields_0(&saru_chunk_model_table_slot_12, &pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_child, &pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_2)
};

Sint16 shared_e_saru_signed_halfwords_9[170] = {
ASSET_shared_e_saru_signed_halfwords_9
};

CnkNormalStream22 shared_e_saru_cnk_normal_stream22_records = {
ASSET_shared_e_saru_cnk_normal_stream22_records
};

NJS_CNK_MODEL saru_chunk_model_table_slot_13 = {
#include "assets/stg47D/shared_monkey_model_geometry_f9158_chunk_models_copy_2.inc"
    shared_monkey_model_geometry_f9158_chunk_models_copy_2_fields_0((Sint32 *)&shared_e_saru_cnk_normal_stream22_records, shared_e_saru_signed_halfwords_9)
};

NJS_CNK_OBJECT saru_root_object_child = {
#include "assets/stg47D/shared_monkey_model_geometry_f9158_chunk_objects_copy_2.inc"
    shared_monkey_model_geometry_f9158_chunk_objects_copy_2_fields_0(&saru_chunk_model_table_slot_13, &shared_monkey_model_geometry_chunk_objects_2_sibling)
};

Sint16 shared_e_saru_signed_halfwords_10[126] = {
ASSET_shared_e_saru_signed_halfwords_10
};

#include "assets/stg47D/monkey_model_motion.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/stg47d_monkey_assets_gc.h"

typedef struct {
    Uint32 header;
    Uint16 count;
    Uint16 first_vertex;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalVertexList12;

size_assert(CnkNormalVertexList12, 300);
size_assert(NJS_MKEY_F, 16);
size_assert(NJS_MKEY_A, 16);
size_assert(NJS_MDATA2, 16);

extern Sint16 shared_e_saru_signed_halfwords_10[];
extern NJS_CNK_OBJECT saru_root_object_child;

CnkNormalVertexList12 short_pyramid_2p_monkey_model_motion_model_vertices = {
ASSET_short_pyramid_2p_monkey_model_motion_model_vertices
};

NJS_CNK_MODEL short_pyramid_2p_monkey_model_motion_model = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_motion_model.inc"
    short_pyramid_2p_monkey_model_motion_model_fields_0((Sint32*)&short_pyramid_2p_monkey_model_motion_model_vertices, shared_e_saru_signed_halfwords_10)
};

NJS_CNK_OBJECT short_pyramid_2p_monkey_model_motion_object = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_motion_object.inc"
    short_pyramid_2p_monkey_model_motion_object_fields_0(&short_pyramid_2p_monkey_model_motion_model, &saru_root_object_child, 0)
};

/* Complete Original monkey-enemy NJ tracks: position then XYZ angle.
 * Every value is editable; -0.0f preserves the original signed zero. */
NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_01[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_01
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_01[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_01
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_02[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_02
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_02[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_02
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_03[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_03
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_03[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_03
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_04[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_04
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_05[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_05
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_04[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_04
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_06[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_06
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_07[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_07
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_08[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_08
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_05[2] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_05
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_09[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_09
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_10[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_10
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_11[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_11
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_06[2] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_06
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_12[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_12
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_13[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_13
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_14[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_14
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_15[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_15
};

NJS_MDATA2 short_pyramid_2p_monkey_model_motion_01_motion_tracks[15] = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_motion_01_motion_tracks.inc"
    { short_pyramid_2p_monkey_model_motion_01_motion_tracks_fields_0(short_pyramid_2p_monkey_model_motion_vector_keys_01, short_pyramid_2p_monkey_model_motion_angle_keys_01) },
    { short_pyramid_2p_monkey_model_motion_01_motion_tracks_fields_1(short_pyramid_2p_monkey_model_motion_vector_keys_02, short_pyramid_2p_monkey_model_motion_angle_keys_02) },
    { short_pyramid_2p_monkey_model_motion_01_motion_tracks_fields_2(short_pyramid_2p_monkey_model_motion_vector_keys_03, short_pyramid_2p_monkey_model_motion_angle_keys_03) },
    { short_pyramid_2p_monkey_model_motion_01_motion_tracks_fields_3(0, short_pyramid_2p_monkey_model_motion_angle_keys_04) },
    { short_pyramid_2p_monkey_model_motion_01_motion_tracks_fields_4(0, short_pyramid_2p_monkey_model_motion_angle_keys_05) },
    { short_pyramid_2p_monkey_model_motion_01_motion_tracks_fields_5(short_pyramid_2p_monkey_model_motion_vector_keys_04, short_pyramid_2p_monkey_model_motion_angle_keys_06) },
    { short_pyramid_2p_monkey_model_motion_01_motion_tracks_fields_6(0, short_pyramid_2p_monkey_model_motion_angle_keys_07) },
    { short_pyramid_2p_monkey_model_motion_01_motion_tracks_fields_7(0, short_pyramid_2p_monkey_model_motion_angle_keys_08) },
    { short_pyramid_2p_monkey_model_motion_01_motion_tracks_fields_8(short_pyramid_2p_monkey_model_motion_vector_keys_05, short_pyramid_2p_monkey_model_motion_angle_keys_09) },
    { short_pyramid_2p_monkey_model_motion_01_motion_tracks_fields_9(0, short_pyramid_2p_monkey_model_motion_angle_keys_10) },
    { short_pyramid_2p_monkey_model_motion_01_motion_tracks_fields_10(0, short_pyramid_2p_monkey_model_motion_angle_keys_11) },
    { short_pyramid_2p_monkey_model_motion_01_motion_tracks_fields_11(short_pyramid_2p_monkey_model_motion_vector_keys_06, short_pyramid_2p_monkey_model_motion_angle_keys_12) },
    { short_pyramid_2p_monkey_model_motion_01_motion_tracks_fields_12(0, short_pyramid_2p_monkey_model_motion_angle_keys_13) },
    { short_pyramid_2p_monkey_model_motion_01_motion_tracks_fields_13(0, short_pyramid_2p_monkey_model_motion_angle_keys_14) },
    { short_pyramid_2p_monkey_model_motion_01_motion_tracks_fields_14(0, short_pyramid_2p_monkey_model_motion_angle_keys_15) },
};

NJS_MOTION short_pyramid_2p_monkey_model_motion_motion_01 = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_motion_motion_01.inc"
    short_pyramid_2p_monkey_model_motion_motion_01_fields_0(short_pyramid_2p_monkey_model_motion_01_motion_tracks)
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_07[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_07
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_16[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_16
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_08[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_08
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_17[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_17
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_09[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_09
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_18[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_18
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_19[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_19
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_20[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_20
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_10[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_10
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_21[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_21
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_22[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_22
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_23[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_23
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_11[2] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_11
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_24[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_24
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_25[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_25
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_26[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_26
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_12[2] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_12
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_27[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_27
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_28[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_28
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_29[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_29
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_30[3] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_30
};

NJS_MDATA2 short_pyramid_2p_monkey_model_motion_02_motion_tracks[15] = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_motion_02_motion_tracks.inc"
    { short_pyramid_2p_monkey_model_motion_02_motion_tracks_fields_0(short_pyramid_2p_monkey_model_motion_vector_keys_07, short_pyramid_2p_monkey_model_motion_angle_keys_16) },
    { short_pyramid_2p_monkey_model_motion_02_motion_tracks_fields_1(short_pyramid_2p_monkey_model_motion_vector_keys_08, short_pyramid_2p_monkey_model_motion_angle_keys_17) },
    { short_pyramid_2p_monkey_model_motion_02_motion_tracks_fields_2(short_pyramid_2p_monkey_model_motion_vector_keys_09, short_pyramid_2p_monkey_model_motion_angle_keys_18) },
    { short_pyramid_2p_monkey_model_motion_02_motion_tracks_fields_3(0, short_pyramid_2p_monkey_model_motion_angle_keys_19) },
    { short_pyramid_2p_monkey_model_motion_02_motion_tracks_fields_4(0, short_pyramid_2p_monkey_model_motion_angle_keys_20) },
    { short_pyramid_2p_monkey_model_motion_02_motion_tracks_fields_5(short_pyramid_2p_monkey_model_motion_vector_keys_10, short_pyramid_2p_monkey_model_motion_angle_keys_21) },
    { short_pyramid_2p_monkey_model_motion_02_motion_tracks_fields_6(0, short_pyramid_2p_monkey_model_motion_angle_keys_22) },
    { short_pyramid_2p_monkey_model_motion_02_motion_tracks_fields_7(0, short_pyramid_2p_monkey_model_motion_angle_keys_23) },
    { short_pyramid_2p_monkey_model_motion_02_motion_tracks_fields_8(short_pyramid_2p_monkey_model_motion_vector_keys_11, short_pyramid_2p_monkey_model_motion_angle_keys_24) },
    { short_pyramid_2p_monkey_model_motion_02_motion_tracks_fields_9(0, short_pyramid_2p_monkey_model_motion_angle_keys_25) },
    { short_pyramid_2p_monkey_model_motion_02_motion_tracks_fields_10(0, short_pyramid_2p_monkey_model_motion_angle_keys_26) },
    { short_pyramid_2p_monkey_model_motion_02_motion_tracks_fields_11(short_pyramid_2p_monkey_model_motion_vector_keys_12, short_pyramid_2p_monkey_model_motion_angle_keys_27) },
    { short_pyramid_2p_monkey_model_motion_02_motion_tracks_fields_12(0, short_pyramid_2p_monkey_model_motion_angle_keys_28) },
    { short_pyramid_2p_monkey_model_motion_02_motion_tracks_fields_13(0, short_pyramid_2p_monkey_model_motion_angle_keys_29) },
    { short_pyramid_2p_monkey_model_motion_02_motion_tracks_fields_14(0, short_pyramid_2p_monkey_model_motion_angle_keys_30) },
};

NJS_MOTION short_pyramid_2p_monkey_model_motion_motion_02 = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_motion_motion_02.inc"
    short_pyramid_2p_monkey_model_motion_motion_02_fields_0(short_pyramid_2p_monkey_model_motion_02_motion_tracks)
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_13[5] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_13
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_31[5] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_31
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_14[5] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_14
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_32[5] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_32
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_15[5] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_15
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_33[5] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_33
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_34[5] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_34
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_35[5] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_35
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_16[5] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_16
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_36[5] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_36
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_37[5] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_37
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_38[5] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_38
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_17[2] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_17
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_39[5] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_39
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_40[5] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_40
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_41[5] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_41
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_18[2] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_18
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_42[5] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_42
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_43[5] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_43
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_44[5] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_44
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_45[5] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_45
};

NJS_MDATA2 short_pyramid_2p_monkey_model_motion_03_motion_tracks[15] = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_motion_03_motion_tracks.inc"
    { short_pyramid_2p_monkey_model_motion_03_motion_tracks_fields_0(short_pyramid_2p_monkey_model_motion_vector_keys_13, short_pyramid_2p_monkey_model_motion_angle_keys_31) },
    { short_pyramid_2p_monkey_model_motion_03_motion_tracks_fields_1(short_pyramid_2p_monkey_model_motion_vector_keys_14, short_pyramid_2p_monkey_model_motion_angle_keys_32) },
    { short_pyramid_2p_monkey_model_motion_03_motion_tracks_fields_2(short_pyramid_2p_monkey_model_motion_vector_keys_15, short_pyramid_2p_monkey_model_motion_angle_keys_33) },
    { short_pyramid_2p_monkey_model_motion_03_motion_tracks_fields_3(0, short_pyramid_2p_monkey_model_motion_angle_keys_34) },
    { short_pyramid_2p_monkey_model_motion_03_motion_tracks_fields_4(0, short_pyramid_2p_monkey_model_motion_angle_keys_35) },
    { short_pyramid_2p_monkey_model_motion_03_motion_tracks_fields_5(short_pyramid_2p_monkey_model_motion_vector_keys_16, short_pyramid_2p_monkey_model_motion_angle_keys_36) },
    { short_pyramid_2p_monkey_model_motion_03_motion_tracks_fields_6(0, short_pyramid_2p_monkey_model_motion_angle_keys_37) },
    { short_pyramid_2p_monkey_model_motion_03_motion_tracks_fields_7(0, short_pyramid_2p_monkey_model_motion_angle_keys_38) },
    { short_pyramid_2p_monkey_model_motion_03_motion_tracks_fields_8(short_pyramid_2p_monkey_model_motion_vector_keys_17, short_pyramid_2p_monkey_model_motion_angle_keys_39) },
    { short_pyramid_2p_monkey_model_motion_03_motion_tracks_fields_9(0, short_pyramid_2p_monkey_model_motion_angle_keys_40) },
    { short_pyramid_2p_monkey_model_motion_03_motion_tracks_fields_10(0, short_pyramid_2p_monkey_model_motion_angle_keys_41) },
    { short_pyramid_2p_monkey_model_motion_03_motion_tracks_fields_11(short_pyramid_2p_monkey_model_motion_vector_keys_18, short_pyramid_2p_monkey_model_motion_angle_keys_42) },
    { short_pyramid_2p_monkey_model_motion_03_motion_tracks_fields_12(0, short_pyramid_2p_monkey_model_motion_angle_keys_43) },
    { short_pyramid_2p_monkey_model_motion_03_motion_tracks_fields_13(0, short_pyramid_2p_monkey_model_motion_angle_keys_44) },
    { short_pyramid_2p_monkey_model_motion_03_motion_tracks_fields_14(0, short_pyramid_2p_monkey_model_motion_angle_keys_45) },
};

NJS_MOTION short_pyramid_2p_monkey_model_motion_motion_03 = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_motion_motion_03.inc"
    short_pyramid_2p_monkey_model_motion_motion_03_fields_0(short_pyramid_2p_monkey_model_motion_03_motion_tracks)
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_19[4] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_19
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_46[4] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_46
};

NJS_MDATA2 short_pyramid_2p_monkey_model_motion_04_motion_tracks[1] = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_motion_04_motion_tracks.inc"
    { short_pyramid_2p_monkey_model_motion_04_motion_tracks_fields_0(short_pyramid_2p_monkey_model_motion_vector_keys_19, short_pyramid_2p_monkey_model_motion_angle_keys_46) },
};

NJS_MOTION short_pyramid_2p_monkey_model_motion_motion_04 = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_motion_motion_04.inc"
    short_pyramid_2p_monkey_model_motion_motion_04_fields_0(short_pyramid_2p_monkey_model_motion_04_motion_tracks)
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_20[4] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_20
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_47[4] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_47
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_21[4] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_21
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_48[4] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_48
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_22[4] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_22
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_49[4] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_49
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_50[4] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_50
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_51[4] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_51
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_23[4] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_23
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_52[4] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_52
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_53[4] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_53
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_54[4] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_54
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_24[2] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_24
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_55[4] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_55
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_56[4] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_56
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_57[4] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_57
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_25[2] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_25
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_58[4] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_58
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_59[4] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_59
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_60[4] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_60
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_61[4] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_61
};

NJS_MDATA2 short_pyramid_2p_monkey_model_motion_05_motion_tracks[15] = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_motion_05_motion_tracks.inc"
    { short_pyramid_2p_monkey_model_motion_05_motion_tracks_fields_0(short_pyramid_2p_monkey_model_motion_vector_keys_20, short_pyramid_2p_monkey_model_motion_angle_keys_47) },
    { short_pyramid_2p_monkey_model_motion_05_motion_tracks_fields_1(short_pyramid_2p_monkey_model_motion_vector_keys_21, short_pyramid_2p_monkey_model_motion_angle_keys_48) },
    { short_pyramid_2p_monkey_model_motion_05_motion_tracks_fields_2(short_pyramid_2p_monkey_model_motion_vector_keys_22, short_pyramid_2p_monkey_model_motion_angle_keys_49) },
    { short_pyramid_2p_monkey_model_motion_05_motion_tracks_fields_3(0, short_pyramid_2p_monkey_model_motion_angle_keys_50) },
    { short_pyramid_2p_monkey_model_motion_05_motion_tracks_fields_4(0, short_pyramid_2p_monkey_model_motion_angle_keys_51) },
    { short_pyramid_2p_monkey_model_motion_05_motion_tracks_fields_5(short_pyramid_2p_monkey_model_motion_vector_keys_23, short_pyramid_2p_monkey_model_motion_angle_keys_52) },
    { short_pyramid_2p_monkey_model_motion_05_motion_tracks_fields_6(0, short_pyramid_2p_monkey_model_motion_angle_keys_53) },
    { short_pyramid_2p_monkey_model_motion_05_motion_tracks_fields_7(0, short_pyramid_2p_monkey_model_motion_angle_keys_54) },
    { short_pyramid_2p_monkey_model_motion_05_motion_tracks_fields_8(short_pyramid_2p_monkey_model_motion_vector_keys_24, short_pyramid_2p_monkey_model_motion_angle_keys_55) },
    { short_pyramid_2p_monkey_model_motion_05_motion_tracks_fields_9(0, short_pyramid_2p_monkey_model_motion_angle_keys_56) },
    { short_pyramid_2p_monkey_model_motion_05_motion_tracks_fields_10(0, short_pyramid_2p_monkey_model_motion_angle_keys_57) },
    { short_pyramid_2p_monkey_model_motion_05_motion_tracks_fields_11(short_pyramid_2p_monkey_model_motion_vector_keys_25, short_pyramid_2p_monkey_model_motion_angle_keys_58) },
    { short_pyramid_2p_monkey_model_motion_05_motion_tracks_fields_12(0, short_pyramid_2p_monkey_model_motion_angle_keys_59) },
    { short_pyramid_2p_monkey_model_motion_05_motion_tracks_fields_13(0, short_pyramid_2p_monkey_model_motion_angle_keys_60) },
    { short_pyramid_2p_monkey_model_motion_05_motion_tracks_fields_14(0, short_pyramid_2p_monkey_model_motion_angle_keys_61) },
};

NJS_MOTION short_pyramid_2p_monkey_model_motion_motion_05 = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_motion_motion_05.inc"
    short_pyramid_2p_monkey_model_motion_motion_05_fields_0(short_pyramid_2p_monkey_model_motion_05_motion_tracks)
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_26[8] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_26
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_62[8] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_62
};

NJS_MDATA2 short_pyramid_2p_monkey_model_motion_06_motion_tracks[1] = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_motion_06_motion_tracks.inc"
    { short_pyramid_2p_monkey_model_motion_06_motion_tracks_fields_0(short_pyramid_2p_monkey_model_motion_vector_keys_26, short_pyramid_2p_monkey_model_motion_angle_keys_62) },
};

NJS_MOTION short_pyramid_2p_monkey_model_motion_motion_06 = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_motion_motion_06.inc"
    short_pyramid_2p_monkey_model_motion_motion_06_fields_0(short_pyramid_2p_monkey_model_motion_06_motion_tracks)
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_27[8] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_27
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_63[8] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_63
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_28[8] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_28
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_64[8] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_64
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_29[8] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_29
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_65[8] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_65
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_66[8] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_66
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_67[8] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_67
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_30[8] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_30
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_68[8] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_68
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_69[8] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_69
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_70[8] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_70
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_31[2] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_31
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_71[8] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_71
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_72[8] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_72
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_73[8] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_73
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_32[2] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_32
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_74[8] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_74
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_75[8] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_75
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_76[8] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_76
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_77[8] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_77
};

NJS_MDATA2 short_pyramid_2p_monkey_model_motion_07_motion_tracks[15] = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_motion_07_motion_tracks.inc"
    { short_pyramid_2p_monkey_model_motion_07_motion_tracks_fields_0(short_pyramid_2p_monkey_model_motion_vector_keys_27, short_pyramid_2p_monkey_model_motion_angle_keys_63) },
    { short_pyramid_2p_monkey_model_motion_07_motion_tracks_fields_1(short_pyramid_2p_monkey_model_motion_vector_keys_28, short_pyramid_2p_monkey_model_motion_angle_keys_64) },
    { short_pyramid_2p_monkey_model_motion_07_motion_tracks_fields_2(short_pyramid_2p_monkey_model_motion_vector_keys_29, short_pyramid_2p_monkey_model_motion_angle_keys_65) },
    { short_pyramid_2p_monkey_model_motion_07_motion_tracks_fields_3(0, short_pyramid_2p_monkey_model_motion_angle_keys_66) },
    { short_pyramid_2p_monkey_model_motion_07_motion_tracks_fields_4(0, short_pyramid_2p_monkey_model_motion_angle_keys_67) },
    { short_pyramid_2p_monkey_model_motion_07_motion_tracks_fields_5(short_pyramid_2p_monkey_model_motion_vector_keys_30, short_pyramid_2p_monkey_model_motion_angle_keys_68) },
    { short_pyramid_2p_monkey_model_motion_07_motion_tracks_fields_6(0, short_pyramid_2p_monkey_model_motion_angle_keys_69) },
    { short_pyramid_2p_monkey_model_motion_07_motion_tracks_fields_7(0, short_pyramid_2p_monkey_model_motion_angle_keys_70) },
    { short_pyramid_2p_monkey_model_motion_07_motion_tracks_fields_8(short_pyramid_2p_monkey_model_motion_vector_keys_31, short_pyramid_2p_monkey_model_motion_angle_keys_71) },
    { short_pyramid_2p_monkey_model_motion_07_motion_tracks_fields_9(0, short_pyramid_2p_monkey_model_motion_angle_keys_72) },
    { short_pyramid_2p_monkey_model_motion_07_motion_tracks_fields_10(0, short_pyramid_2p_monkey_model_motion_angle_keys_73) },
    { short_pyramid_2p_monkey_model_motion_07_motion_tracks_fields_11(short_pyramid_2p_monkey_model_motion_vector_keys_32, short_pyramid_2p_monkey_model_motion_angle_keys_74) },
    { short_pyramid_2p_monkey_model_motion_07_motion_tracks_fields_12(0, short_pyramid_2p_monkey_model_motion_angle_keys_75) },
    { short_pyramid_2p_monkey_model_motion_07_motion_tracks_fields_13(0, short_pyramid_2p_monkey_model_motion_angle_keys_76) },
    { short_pyramid_2p_monkey_model_motion_07_motion_tracks_fields_14(0, short_pyramid_2p_monkey_model_motion_angle_keys_77) },
};

NJS_MOTION short_pyramid_2p_monkey_model_motion_motion_07 = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_motion_motion_07.inc"
    short_pyramid_2p_monkey_model_motion_motion_07_fields_0(short_pyramid_2p_monkey_model_motion_07_motion_tracks)
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_33[6] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_33
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_78[6] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_78
};

NJS_MDATA2 short_pyramid_2p_monkey_model_motion_08_motion_tracks[1] = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_motion_08_motion_tracks.inc"
    { short_pyramid_2p_monkey_model_motion_08_motion_tracks_fields_0(short_pyramid_2p_monkey_model_motion_vector_keys_33, short_pyramid_2p_monkey_model_motion_angle_keys_78) },
};

NJS_MOTION short_pyramid_2p_monkey_model_motion_motion_08 = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_motion_motion_08.inc"
    short_pyramid_2p_monkey_model_motion_motion_08_fields_0(short_pyramid_2p_monkey_model_motion_08_motion_tracks)
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_34[10] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_34
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_79[10] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_79
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_35[10] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_35
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_80[10] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_80
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_36[10] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_36
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_81[10] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_81
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_82[10] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_82
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_83[10] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_83
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_37[10] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_37
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_84[10] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_84
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_85[10] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_85
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_86[10] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_86
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_38[2] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_38
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_87[10] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_87
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_88[10] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_88
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_89[10] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_89
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_39[2] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_39
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_90[10] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_90
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_91[10] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_91
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_92[10] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_92
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_93[10] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_93
};

NJS_MDATA2 short_pyramid_2p_monkey_model_motion_09_motion_tracks[15] = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_motion_09_motion_tracks.inc"
    { short_pyramid_2p_monkey_model_motion_09_motion_tracks_fields_0(short_pyramid_2p_monkey_model_motion_vector_keys_34, short_pyramid_2p_monkey_model_motion_angle_keys_79) },
    { short_pyramid_2p_monkey_model_motion_09_motion_tracks_fields_1(short_pyramid_2p_monkey_model_motion_vector_keys_35, short_pyramid_2p_monkey_model_motion_angle_keys_80) },
    { short_pyramid_2p_monkey_model_motion_09_motion_tracks_fields_2(short_pyramid_2p_monkey_model_motion_vector_keys_36, short_pyramid_2p_monkey_model_motion_angle_keys_81) },
    { short_pyramid_2p_monkey_model_motion_09_motion_tracks_fields_3(0, short_pyramid_2p_monkey_model_motion_angle_keys_82) },
    { short_pyramid_2p_monkey_model_motion_09_motion_tracks_fields_4(0, short_pyramid_2p_monkey_model_motion_angle_keys_83) },
    { short_pyramid_2p_monkey_model_motion_09_motion_tracks_fields_5(short_pyramid_2p_monkey_model_motion_vector_keys_37, short_pyramid_2p_monkey_model_motion_angle_keys_84) },
    { short_pyramid_2p_monkey_model_motion_09_motion_tracks_fields_6(0, short_pyramid_2p_monkey_model_motion_angle_keys_85) },
    { short_pyramid_2p_monkey_model_motion_09_motion_tracks_fields_7(0, short_pyramid_2p_monkey_model_motion_angle_keys_86) },
    { short_pyramid_2p_monkey_model_motion_09_motion_tracks_fields_8(short_pyramid_2p_monkey_model_motion_vector_keys_38, short_pyramid_2p_monkey_model_motion_angle_keys_87) },
    { short_pyramid_2p_monkey_model_motion_09_motion_tracks_fields_9(0, short_pyramid_2p_monkey_model_motion_angle_keys_88) },
    { short_pyramid_2p_monkey_model_motion_09_motion_tracks_fields_10(0, short_pyramid_2p_monkey_model_motion_angle_keys_89) },
    { short_pyramid_2p_monkey_model_motion_09_motion_tracks_fields_11(short_pyramid_2p_monkey_model_motion_vector_keys_39, short_pyramid_2p_monkey_model_motion_angle_keys_90) },
    { short_pyramid_2p_monkey_model_motion_09_motion_tracks_fields_12(0, short_pyramid_2p_monkey_model_motion_angle_keys_91) },
    { short_pyramid_2p_monkey_model_motion_09_motion_tracks_fields_13(0, short_pyramid_2p_monkey_model_motion_angle_keys_92) },
    { short_pyramid_2p_monkey_model_motion_09_motion_tracks_fields_14(0, short_pyramid_2p_monkey_model_motion_angle_keys_93) },
};

NJS_MOTION short_pyramid_2p_monkey_model_motion_motion_09 = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_motion_motion_09.inc"
    short_pyramid_2p_monkey_model_motion_motion_09_fields_0(short_pyramid_2p_monkey_model_motion_09_motion_tracks)
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_40[6] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_40
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_94[6] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_94
};

NJS_MDATA2 short_pyramid_2p_monkey_model_motion_10_motion_tracks[1] = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_motion_10_motion_tracks.inc"
    { short_pyramid_2p_monkey_model_motion_10_motion_tracks_fields_0(short_pyramid_2p_monkey_model_motion_vector_keys_40, short_pyramid_2p_monkey_model_motion_angle_keys_94) },
};

NJS_MOTION short_pyramid_2p_monkey_model_motion_motion_10 = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_motion_motion_10.inc"
    short_pyramid_2p_monkey_model_motion_motion_10_fields_0(short_pyramid_2p_monkey_model_motion_10_motion_tracks)
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_41[9] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_41
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_95[9] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_95
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_42[9] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_42
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_96[9] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_96
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_43[9] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_43
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_97[9] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_97
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_98[9] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_98
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_99[9] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_99
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_44[9] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_44
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_100[9] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_100
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_101[9] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_101
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_102[9] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_102
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_45[2] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_45
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_103[9] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_103
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_104[9] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_104
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_105[9] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_105
};

NJS_MKEY_F short_pyramid_2p_monkey_model_motion_vector_keys_46[2] = {
ASSET_short_pyramid_2p_monkey_model_motion_vector_keys_46
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_106[9] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_106
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_107[9] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_107
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_108[9] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_108
};

NJS_MKEY_A short_pyramid_2p_monkey_model_motion_angle_keys_109[9] = {
ASSET_short_pyramid_2p_monkey_model_motion_angle_keys_109
};

NJS_MDATA2 short_pyramid_2p_monkey_model_motion_11_motion_tracks[15] = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_motion_11_motion_tracks.inc"
    { short_pyramid_2p_monkey_model_motion_11_motion_tracks_fields_0(short_pyramid_2p_monkey_model_motion_vector_keys_41, short_pyramid_2p_monkey_model_motion_angle_keys_95) },
    { short_pyramid_2p_monkey_model_motion_11_motion_tracks_fields_1(short_pyramid_2p_monkey_model_motion_vector_keys_42, short_pyramid_2p_monkey_model_motion_angle_keys_96) },
    { short_pyramid_2p_monkey_model_motion_11_motion_tracks_fields_2(short_pyramid_2p_monkey_model_motion_vector_keys_43, short_pyramid_2p_monkey_model_motion_angle_keys_97) },
    { short_pyramid_2p_monkey_model_motion_11_motion_tracks_fields_3(0, short_pyramid_2p_monkey_model_motion_angle_keys_98) },
    { short_pyramid_2p_monkey_model_motion_11_motion_tracks_fields_4(0, short_pyramid_2p_monkey_model_motion_angle_keys_99) },
    { short_pyramid_2p_monkey_model_motion_11_motion_tracks_fields_5(short_pyramid_2p_monkey_model_motion_vector_keys_44, short_pyramid_2p_monkey_model_motion_angle_keys_100) },
    { short_pyramid_2p_monkey_model_motion_11_motion_tracks_fields_6(0, short_pyramid_2p_monkey_model_motion_angle_keys_101) },
    { short_pyramid_2p_monkey_model_motion_11_motion_tracks_fields_7(0, short_pyramid_2p_monkey_model_motion_angle_keys_102) },
    { short_pyramid_2p_monkey_model_motion_11_motion_tracks_fields_8(short_pyramid_2p_monkey_model_motion_vector_keys_45, short_pyramid_2p_monkey_model_motion_angle_keys_103) },
    { short_pyramid_2p_monkey_model_motion_11_motion_tracks_fields_9(0, short_pyramid_2p_monkey_model_motion_angle_keys_104) },
    { short_pyramid_2p_monkey_model_motion_11_motion_tracks_fields_10(0, short_pyramid_2p_monkey_model_motion_angle_keys_105) },
    { short_pyramid_2p_monkey_model_motion_11_motion_tracks_fields_11(short_pyramid_2p_monkey_model_motion_vector_keys_46, short_pyramid_2p_monkey_model_motion_angle_keys_106) },
    { short_pyramid_2p_monkey_model_motion_11_motion_tracks_fields_12(0, short_pyramid_2p_monkey_model_motion_angle_keys_107) },
    { short_pyramid_2p_monkey_model_motion_11_motion_tracks_fields_13(0, short_pyramid_2p_monkey_model_motion_angle_keys_108) },
    { short_pyramid_2p_monkey_model_motion_11_motion_tracks_fields_14(0, short_pyramid_2p_monkey_model_motion_angle_keys_109) },
};

NJS_MOTION short_pyramid_2p_monkey_model_motion_motion_11 = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_motion_motion_11.inc"
    short_pyramid_2p_monkey_model_motion_motion_11_fields_0(short_pyramid_2p_monkey_model_motion_11_motion_tracks)
};

CCL_INFO short_pyramid_2p_monkey_model_motion_collision_shapes[2] = {
ASSET_short_pyramid_2p_monkey_model_motion_collision_shapes
};

NJS_CNK_MODEL *short_pyramid_2p_monkey_model_motion_model_table[16] = {
#include "assets/stg47D/short_pyramid_2p_monkey_model_motion_model_table.inc"
    short_pyramid_2p_monkey_model_motion_model_table_fields_0(&short_pyramid_2p_monkey_model_geometry_01_model, &short_pyramid_2p_monkey_model_geometry_02_model, &saru_chunk_model_table_slot_02, &saru_chunk_model_table_slot_03, &saru_chunk_model_table_slot_04, &saru_chunk_model_table_slot_05, &saru_chunk_model_table_slot_06, &saru_chunk_model_table_slot_07, &saru_chunk_model_table_slot_08, &saru_chunk_model_table_slot_09, &saru_chunk_model_table_slot_10, &saru_chunk_model_table_slot_11, &saru_chunk_model_table_slot_12, &saru_chunk_model_table_slot_13, &short_pyramid_2p_monkey_model_motion_model),
};

/* Motion entries for the monkey enemy. */
GC_GolemMotionEntry short_pyramid_2p_monkey_model_motion_gc_golem_motion_entry_values[9] = {
    { &short_pyramid_2p_monkey_model_motion_motion_01, 3, 0, 0.25f, 0.140000001f },
    { &short_pyramid_2p_monkey_model_motion_motion_02, 3, 1, 0.25f, 0.140000001f },
    { &short_pyramid_2p_monkey_model_motion_motion_11, 4, 0, 0.25f, 0.129999995f },
    { &short_pyramid_2p_monkey_model_motion_motion_03, 4, 0, 1.0f, 0.100000001f },
    { &short_pyramid_2p_monkey_model_motion_motion_03, 6, 1, 1.0f, 0.100000001f },
    { &short_pyramid_2p_monkey_model_motion_motion_05, 3, 5, 0.25f, 0.0799999982f },
    { &short_pyramid_2p_monkey_model_motion_motion_09, 4, 0, 1.0f, 0.140000001f },
    { &short_pyramid_2p_monkey_model_motion_motion_07, 5, 7, 1.0f, 0.140000001f },
    { &short_pyramid_2p_monkey_model_motion_motion_02, 4, 2, 0.25f, 0.129999995f },
};

u8 stg47_e_sarutex_name[10] ATTRIBUTE_ALIGN(4) = "E_SARUTEX";
u8 stg47_man_tex_name[7] ATTRIBUTE_ALIGN(4) = "ManTex";
u8 stg47_tobitiri_name[9] ATTRIBUTE_ALIGN(4) = "Tobitiri";

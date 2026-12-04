/** Saru enemies attack with held projectiles and stage-specific bomb throws. */
#include "src/STAGE/stg31_green_hill/assets/scene_resources.inc"


#include <samt/core.h>
#include <samt/sonic/task.h>
#include <MAIN/ninja_texture_resources_local.h>


extern NJS_TEXLIST green_hill_scene_texture_list;
extern task *GreenHillSaruTextureTask;

void SaruTextureManagerDestroy(task *tp)
{
    njReleaseTextureList(& green_hill_scene_texture_list );
     GreenHillSaruTextureTask  =  NULL ;
}


void SaruTextureManagerUpdate(task *tp)
{
}




task *GreenHillSaruTextureTask;

/** Green Hill monkey enemy patrols, aim and bomb attacks. */
#include "assets/stg31D/e_saru_behavior.inc"

#include <MAIN/ninja_unit_matrix_api.h>
#include <MAIN/player_nearest_api.h>
/* Actual Main API tags; local observed views stay explicit. */
typedef struct EnemyCore EnemyCore;
typedef struct SteeringWork SteeringWork;
typedef struct EnemyAnimation EnemyAnimation;
/* SDK-work review successor; whole-object CPP validation remains required. */
#include "OBJECT/stg31_orbit228_types.h"
#include <samt/sonic/task.h>
#include <samt/sonic/task/taskwk.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/ninja/njtexture.h>

typedef struct c_colli_hit_info {
    s8 my_num; /* my hit colli info index                          */
    s8 hit_num; /* their hit colli info index                       */
    u16 flag; /* their flags                                      */
    task *hit_tp; /* their task pointer                               */
} CCL_HIT_INFO;
typedef struct colliwk {
    u16 id; /* 0x00 colli id                                       */
    s16 nbHit; /* 0x02 colli hit number                               */
    u16 flag; /* 0x04 colli flags                                    */
    u16 nbInfo; /* 0x06 colli info count                               */
    f32 colli_range; /* 0x08 colli range                                    */
    CCL_INFO *info; /* 0x0C colli info list                                */
    CCL_HIT_INFO hit_info[16]; /* 0x10 colli hit info list                            */
    NJS_POINT3 normal; /* 0x00 colli normal                                   */
    task *mytask; /* 0x00 task pointer to this task                      */
    s16 my_num; /* 0x00 my colli info index                            */
    s16 hit_num; /* 0x00 hit colli info index                           */
    struct colliwk *hit_cwp; /* 0x00 hit colli work                                 */
} colliwk;
/* Animated orbiting enemy: placement setup, attack transitions and rendering.
 * Field names and opaque record types are inferred from their observed offsets.
 * The original incidental overwrites and evaluation order are retained. */
typedef NJS_VECTOR Vector;
typedef Angle3 Angles;
typedef taskwk Work;
typedef EnemyMotionEntry Motion;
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
typedef task Task;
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
extern Task *GreenHillSaruTextureTask;
extern char TobitiriTaskName[];
extern CCL_INFO GreenHillESaruCollisionShapes[2];
extern NJS_CNK_OBJECT green_hill_scene_object_15;
extern NJS_MOTION green_hill_scene_motion_04;
extern NJS_MOTION green_hill_scene_motion_08;
extern NJS_MOTION green_hill_scene_motion_06;
extern NJS_MOTION green_hill_scene_motion_10;
extern NJS_TEXLIST green_hill_scene_texture_list;

typedef struct EnemyWork EnemyWork;
extern float njRoundOff(float);
extern EnemyWork *EnemyInitRewardGroup(task *);
extern void CCL_Init(Task *, void *, int, int);
extern void CCL_SetRange(Task *, float);
extern float GetShadowPos(float, float, float, Vector *);
extern void EnemySetHomePosition(taskwk *, EnemyWork *);
extern void LoadEnemyBombTextures(void);
extern void EnemyUpdateAnimation(EnemyAnimation *);
extern void LoadNamedTextureList(void *, void *);
extern void SaruTextureManagerUpdate(Task *);
extern void SaruTextureManagerDestroy(Task *);
extern void Tobitiri(Task *);
extern s32 EnemyCheckDamage(taskwk *, EnemyWork *);
extern void CreateEnemyFragmentGroup(taskwk *, NJS_CNK_MODEL **, NJS_TEXLIST *);
extern int player_touch_attacks(Task *);
extern void AddEnemyTechniqueScore(int);
extern void EnemyOnDefeated(taskwk *, EnemyCore *);
extern void CreateHeldEnemyBall(int, void *, void *, Vector *, Vector *);
extern void njTranslateEx(const Vector *);
extern void njRotateY(NJS_MATRIX *, Angle);
typedef struct ContactWork ContactWork;
extern s32 EnemyFindPlayerNearBody(taskwk *, ContactWork *);
extern Angle EnemyTurnToPlayer(taskwk *, SteeringWork *, s32);
extern Task *EnemyBombCreate(Task *, int, int, Vector *);
extern void FreeTask(Task *);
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
extern void EnemyDrawShadow(taskwk *, EnemyWork *);
extern void EnemyReleaseGroup(Task *);
extern int CheckRangeOut(Task *);
extern void DeadOut(Task *);
extern void SpawnFadingPhaseParticle(Vector *, Vector *, float);
extern void EnemySavePositionAndReward(taskwk *, EnemyWork *);
extern void DestroyTask(Task *);
extern void SE_CallAtPoint(int, int, int, short, Vector *);
extern void CCL_Entry(Task *);
/* Work is the actual SDK taskwk type, including SDK angle/vector/collision tags.
 * No object cast or private-prefix compatibility assumption is used. */
typedef char OrbitWorkSizeSDK[sizeof(Work) == 0x30 ? 1 : -1];
typedef char OrbitWorkAngSDK[offsetof(Work, ang) == 8 ? 1 : -1];
typedef char OrbitWorkPosSDK[offsetof(Work, pos) == 0x14 ? 1 : -1];
typedef char OrbitWorkCwpSDK[offsetof(Work, cwp) == 0x2C ? 1 : -1];
typedef char OrbitInfoPointerSDK[offsetof(colliwk, info) == 0x0C ? 1 : -1];
typedef char OrbitInfoAttrSDK[offsetof(CCL_INFO, attr) == 4 ? 1 : -1];
void ESaruDisplay(Task *);
void ESaruDestroy(Task *);
void ESaruInit(Task *task)
{
    Work *work = task->twp;
    Enemy *enemy;
    Vector shadow;
    work->smode = (signed char)njRoundOff(work->scl.x);
    if (work->smode >= 3 || work->smode < 0)
        work->smode = 0;
    enemy = (Enemy *)EnemyInitRewardGroup(task);
    if (work->smode == 2)
        CCL_Init(task, &GreenHillESaruCollisionShapes[1], 1, 3);
    else
        CCL_Init(task, GreenHillESaruCollisionShapes, 1, 3);
    CCL_SetRange(task, 8.0f);
    if (work->ang.x & 0xF00)
        enemy->hover = 1;
    else
        enemy->hover = 0;
    if (work->smode == 0) {
        enemy->attack = work->ang.x & 255;
        if (enemy->attack > 4 || enemy->attack < 0)
            enemy->attack = 0;
        enemy->attackDelay = (short)work->ang.z;
    }
    switch (work->smode) {
    case 1:
    case 2:
        work->mode = 3;
        break;
    default:
        work->mode = 1;
        break;
    }
    work->wtimer = 0;
    enemy->flags |= 8;
    enemy->fEC = 2.6f;
    enemy->fF0 = 1.0f;
    enemy->radiusSquared[0] = (80.0f + work->scl.z) * (80.0f + work->scl.z);
    enemy->radiusSquared[1] = (80.0f + work->scl.z) * (80.0f + work->scl.z);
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
    if (work->ang.x & 0xF000) {
        float y = GetShadowPos(work->pos.x, work->pos.y, work->pos.z, &shadow);
        if (y != -1000000.0f)
            work->pos.y = y;
    }
    work->ang.z = 0;
    work->ang.x = 0;
    EnemySetHomePosition((taskwk *)(work), (EnemyWork *)(enemy));
    enemy->motions = GreenHillESaruEnemyMotionEntryValues;
    if (work->smode == 0) {
        enemy->model = &green_hill_scene_object_15;
        enemy->nextAnimation = 0;
        LoadEnemyBombTextures();
    } else {
        enemy->model = &green_hill_scene_object_15;
        enemy->nextAnimation = 0;
    }
    EnemyUpdateAnimation((EnemyAnimation *)(&enemy->frame));
    enemy->flags |= 4;
    task->work.ptr = 0;
    if (!GreenHillSaruTextureTask) {
        LoadNamedTextureList(stg31_e_sarutex_name, &green_hill_scene_texture_list);
        GreenHillSaruTextureTask =
            CreateElementalTask(0, 0, SaruTextureManagerUpdate, stg31_man_tex_name);
        GreenHillSaruTextureTask->dest = SaruTextureManagerDestroy;
    }
    task->disp = ESaruDisplay;
    task->dest = ESaruDestroy;
}

void ESaruOnDeadOut(Work *work, Enemy *enemy)
{
}

void ESaruCheckDamage(Task *task, Work *work, Enemy *enemy)
{
    Vector position;
    Vector scale;
    if (EnemyCheckDamage((taskwk *)(work), (EnemyWork *)(enemy))) {
        int score;
        int player;
        work->mode = 4;
        work->cwp->info->attr |= 16;
        work->wtimer = 0;
        EnemySetHomePosition((taskwk *)(work), (EnemyWork *)(enemy));
        CreateEnemyFragmentGroup((taskwk *)(work), (NJS_CNK_MODEL **)(GreenHillESaruModelPointers),
                                 (NJS_TEXLIST *)(&green_hill_scene_texture_list));
        score = 100;
        if (player_touch_attacks(task))
            score <<= 1;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated((taskwk *)(work), (EnemyCore *)(enemy));
        if (enemy->flags & 0x400) {
            player = enemy->player;
            position.x = 0.0f;
            position.y = -3.0f;
            position.x = 0.0f; /* Original overwrites x and leaves z uninitialized. */
            scale.x = scale.y = scale.z = 0.55f;
            CreateHeldEnemyBall(player, &green_hill_scene_object_15, &green_hill_scene_texture_list,
                                &scale, &position);
        }
    }
}

void ESaruTransformPoint(Work *work, Vector *position)
{
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njCalcPoint(0, position, position);
    njPopMatrixEx();
}

void ESaruCheckPlayerNear(Work *work, Enemy *enemy)
{
    if (EnemyFindPlayerNearBody(work, (ContactWork *)enemy))
        work->flag |= 0x1000;
    else
        work->flag &= ~0x1000;
}

/** Uses the selected attack animation to ready and release the enemy's bomb. */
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
    player = FindNearestPlayerIndex(&work->pos);
    if (player <= 1)
        EnemyTurnToPlayer((taskwk *)(work), (SteeringWork *)(enemy), player);
    if (work->wtimer > enemy->attackDelay) {
        if (enemy->attack != 2) {
            if (animation != 2 && animation != 8) {
                enemy->nextAnimation = 8;
                return;
            }
            if (animation == 2 && enemy->previousAnimation == 8) {
                if (!(work->flag & 0x2000)) {
                    task->work.ptr = EnemyBombCreate(task, enemy->attack, 2, &work->pos);
                    work->flag |= 0x2000;
                }
                return;
            } else if (enemy->frame >= 3.87f && enemy->frame < 4.0f) {
                position0 = work->pos;
                variant = enemy->attack;
                if (task->ctp) {
                    position0 = task->ctp->twp->pos;
                    variant = task->ctp->twp->smode;
                    task->ctp->twp->flag &= ~0x8000;
                    FreeTask(task->ctp);
                    if (variant == 4) {
                        child = CreateElementalTask(10, 2, Tobitiri, TobitiriTaskName);
                        if (child) {
                            childWork = child->twp;
                            sa2GameState.count++;
                            stageSavedState->count++;
                            childWork->pos = position0;
                            childWork->pos.y -= 10.0f;
                            if (playertwp[player])
                                childWork->ang.y =
                                    (int)(10430.38043493439 *
                                          atan2f(playertwp[player]->pos.x - position0.x,
                                                 playertwp[player]->pos.z - position0.z));
                            goto attack_complete;
                        }
                    }
                }
                task->work.ptr = EnemyBombCreate(0, variant, 0, &position0);
            attack_complete:
                work->wtimer = 0;
                work->flag &= ~0x2000;
            }
        } else if (enemy->attack == 2) {
            if (animation == 7) {
                if (enemy->animationFlags & 1) {
                    position1 = work->pos;
                    if (task->ctp) {
                        position1 = task->ctp->twp->pos;
                        task->ctp->twp->flag &= ~0x8000;
                        FreeTask(task->ctp);
                    }
                    EnemyBombCreate(0, 2, 3, &position1);
                    work->wtimer = 0;
                    work->flag |= 4;
                    work->flag &= ~0x2000;
                }
            } else if (animation != 6)
                enemy->nextAnimation = 6;
            else if (enemy->frame >= 5.86f && enemy->frame < 6.0f) {
                if (0.000030517578125f * (float)rand() > 0.5f)
                    enemy->nextAnimation = 7;
                else {
                    position2 = work->pos;
                    variant = enemy->attack;
                    if (task->ctp) {
                        position2 = task->ctp->twp->pos;
                        variant = task->ctp->twp->smode;
                        task->ctp->twp->flag &= ~0x8000;
                        FreeTask(task->ctp);
                    }
                    task->work.ptr = EnemyBombCreate(0, variant, 0, &position2);
                    work->wtimer = 0;
                    work->flag &= ~0x2000;
                }
            }
        }
    } else {
        if (!(work->flag & 0x1000) && animation != 5)
            work->mode = 1;
        else if (enemy->attack == 2 && animation != 5 && animation != 6 && animation != 7) {
            enemy->nextAnimation = 5;
            if (!(work->flag & 0x2000)) {
                task->work.ptr = EnemyBombCreate(task, enemy->attack, 2, &work->pos);
                work->flag |= 0x2000;
            }
        }
    }
    if ((work->flag & 0x2000) && task->ctp) {
        attachment = 0;
        switch (animation) {
        case 5:
            attachment = &green_hill_scene_motion_04;
            break;
        case 6:
            attachment = &green_hill_scene_motion_08;
            break;
        case 7:
            attachment = &green_hill_scene_motion_06;
            break;
        case 2:
            attachment = &green_hill_scene_motion_10;
            break;
        }
        if (attachment) {
            childWork = task->ctp->twp;
            if (childWork->smode == 2)
                multiplier = 5.0f;
            else
                multiplier = 1.0f;
            njStartChunkMotion(attachment, enemy->frame);
            NinjaReadMotionNodeTransforms(enemy->model, &offset, &angles, &scale, matrix);
            childWork->pos.x = offset.z;
            childWork->pos.y = offset.y + childWork->scl.y * multiplier;
            childWork->pos.z = -offset.x;
            ESaruTransformPoint(work, &childWork->pos);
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
        radius = 40.0f + work->scl.y;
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
            work->ang.y = AdjustAngle(work->ang.y, angle, 1024);
        }
        enemy->orbitAngle += enemy->angularSpeed;
        work->pos.x = enemy->center.x + radius * njCos(enemy->orbitAngle);
        work->pos.z = enemy->center.z + -radius * njSin(enemy->orbitAngle);
    }
}

void ESaruPatrol(Task *task, Work *work, Enemy *enemy)
{
    ESaruUpdatePatrolMotion(work, enemy);
    ESaruCheckPlayerNear(work, enemy);
    if ((work->flag & 0x1000) && work->smode == 0) {
        work->mode = 2;
        work->wtimer = 0;
    }
    if (!sa2GameState.paused)
        work->wtimer++;
    ESaruCheckDamage(task, work, enemy);
}

void ESaruDisplay(Task *task)
{
    Work *work = task->twp;
    Enemy *enemy = (Enemy *)task->mwp;
    /* Original renderer reserves 56 unreferenced stack bytes. Type inferred. */
    unsigned char originalRenderFrameGap[56];
    ApplyIndexedLight(8);
    njSetTexture(&green_hill_scene_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y + 0x4000);
    if (enemy->animationType != 2)
        njCnkDrawCachedMotion(enemy->model, enemy->motions[enemy->animation].motion, enemy->frame);
    else
        njCnkDrawCachedMotionLink(enemy->model, enemy->blend, enemy->frame);
    njPopMatrixEx();
    EnemyDrawShadow(work, (EnemyWork *)enemy);
    ApplyIndexedLight(defaultObjectLightIndex);
}

void ESaruDestroy(Task *task)
{
    EnemyReleaseGroup(task);
}

void EnemySaru(Task *task)
{
    Work *work = task->twp;
    Enemy *enemy = (Enemy *)task->mwp;
    float height;
    /* Eight unreferenced bytes above the original vector slot. */
    unsigned char originalDispatchFrameGap[8];
    Vector offset;
    int animation;
    if (work->mode && task->ctp == 0 && CheckRangeOut(task))
        return;
    switch (work->mode) {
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
    work->wtimer++;
    if (!sa2GameState.paused) {
        EnemyUpdateAnimation((EnemyAnimation *)(&enemy->frame));
        height = 0.0f;
        if ((animation = enemy->animation) == 0 || animation == 1) {
            if (enemy->frame <= 2.0f)
                height = -0.5f + enemy->frame;
            else
                height = 1.5f * (2.5f - enemy->frame);
        }
        if (height < 0.0f)
            height = 0.0f;
        work->pos.y = enemy->center.y + height;
        if (enemy->hover == 1) {
            if (((animation = enemy->animation) == 0 && enemy->frame < 0.14f) ||
                (animation == 1 && enemy->frame < 0.14f)) {
                offset = work->pos;
                njSubVector(&offset, &enemy->previous);
                offset.x *= 0.2f;
                offset.y *= 0.2f;
                offset.z *= 0.2f;
                SpawnFadingPhaseParticle(&work->pos, &offset, 1.0f);
            }
        }
        EnemySavePositionAndReward((taskwk *)(work), (EnemyWork *)(enemy));
        if (task->work.ptr) {
            if (((Task *)task->work.ptr)->exec == DestroyTask)
                task->work.ptr = 0;
            /* Offset 0x4c is a projectile flag word in this child task type. */
            else if ((int)((Task *)task->work.ptr)->work.l & 0x200) {
                task->work.ptr = 0;
                SE_CallAtPoint(0x400A, 0, 0, 60, &work->pos);
            }
        }
    }
    CCL_Entry(task);
}

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO GreenHillESaruCollisionShapes[2] = {ASSET_GreenHillESaruCollisionShapes};

#include "OBJECT/stg31_orbit228_types.h"

extern NJS_CNK_MODEL green_hill_scene_01_model;
extern NJS_CNK_MODEL green_hill_scene_02_model;
extern NJS_CNK_MODEL green_hill_scene_03_model;
extern NJS_CNK_MODEL green_hill_scene_04_model;
extern NJS_CNK_MODEL green_hill_scene_05_model;
extern NJS_CNK_MODEL green_hill_scene_06_model;
extern NJS_CNK_MODEL green_hill_scene_07_model;
extern NJS_CNK_MODEL green_hill_scene_08_model;
extern NJS_CNK_MODEL green_hill_scene_09_model;
extern NJS_CNK_MODEL green_hill_scene_10_model;
extern NJS_CNK_MODEL green_hill_scene_11_model;
extern NJS_CNK_MODEL green_hill_scene_12_model;
extern NJS_CNK_MODEL green_hill_scene_13_model;
extern NJS_CNK_MODEL green_hill_scene_14_model;
extern NJS_CNK_MODEL green_hill_scene_15_model;
extern NJS_MOTION green_hill_scene_motion_01;
extern NJS_MOTION green_hill_scene_motion_02;
extern NJS_MOTION green_hill_scene_motion_11;
extern NJS_MOTION green_hill_scene_motion_03;
extern NJS_MOTION green_hill_scene_motion_05;
extern NJS_MOTION green_hill_scene_motion_09;
extern NJS_MOTION green_hill_scene_motion_07;

#include "src/STAGE/stg31_green_hill/assets/saru_models_and_motion.inc"
char TobitiriTaskName[9] __attribute__((aligned(4))) = "Tobitiri";

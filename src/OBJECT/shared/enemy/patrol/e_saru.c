#include <samt/core.h>
#include <samt/sonic/task.h>
#include <MAIN/ninja_texture_resources_local.h>

void SaruChildUpdate(task *tp);
void SaruChildInitialize(task *tp);

void CreateUniOrbitingChildren(task *parent)
{
    s32 remaining;
    Angle angle;
    task *child;
    taskwk *work;

    if (parent) {
        angle = 0x2000;
        for (remaining = 4; remaining > 0; --remaining) {
            child = CreateChildTask(IM_TWK, SaruChildUpdate, parent);
            if (child) {
                work = child->twp;
                work->smode = remaining - 1;
                work->ang.y = angle;
                SaruChildInitialize(child);
            }
            angle += 0x4000;
        }
    }
}

extern NJS_TEXLIST hidden_base_saru_texture_names_texture_list;
extern task *hidden_base_saru_texture_state_task;

void SaruTextureManagerDestroy(task *tp)
{
    njReleaseTextureList(& hidden_base_saru_texture_names_texture_list );
     hidden_base_saru_texture_state_task  =  NULL ;
}


void SaruTextureManagerUpdate(task *tp)
{
}

#include <OBJECT/chunk_geometry.h>
#include <samt/core.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

#include <OBJECT/stg47d_monkey_assets_gc.h>

extern CCL_INFO hidden_base_e_saru_collision_shapes[2];
extern NJS_CNK_MODEL *hidden_base_e_saru_chunk_model_table[16];
extern GC_GolemMotionEntry hidden_base_e_saru_gc_golem_motion_entry_records[9];
extern NJS_CNK_OBJECT hidden_base_e_saru_chunk_object;
extern NJS_TEXLIST hidden_base_saru_texture_names_texture_list;
extern char hidden_base_e_sarutex_texture_name[10];
extern char hidden_base_man_tex_texture_name_3[7];
extern char TobitiriTaskName[9];

#include <MAIN/ninja_unit_matrix_api.h>
#include <MAIN/player_nearest_api.h>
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
extern task *hidden_base_saru_texture_state_task;

struct njmot; /* Exact tag of SDK NJS_MOTION; only its address is used here. */
extern struct njmot hidden_base_e_saru_motion_4;
extern struct njmot hidden_base_e_saru_motion_6;
extern struct njmot hidden_base_e_saru_motion_8;
extern struct njmot hidden_base_e_saru_motion_10;

extern float njRoundOff(float);
extern Enemy *EnemyInitRewardGroup(Task *);
extern void CCL_Init(Task *, void *, int, int);
extern void CCL_SetRange(Task *, float);
extern float GetShadowPos(float, float, float, Vector *);
extern void EnemySetHomePosition(Work *, Enemy *);
extern void LoadEnemyBombTextures(void);
extern void EnemyUpdateAnimation(void *);
extern void LoadNamedTextureList(void *, void *);
extern void Tobitiri(task *);
extern int EnemyCheckDamage(Work *, Enemy *);
extern void CreateEnemyFragmentGroup(Work *, void *, void *);
extern int player_touch_attacks(Task *);
extern void AddEnemyTechniqueScore(int);
extern void EnemyOnDefeated(Work *, Enemy *);
extern void CreateHeldEnemyBall(int, void *, void *, Vector *, Vector *);
extern int EnemyFindPlayerNearBody(Work *);
extern void EnemyTurnToPlayer(Work *, Enemy *, unsigned);
extern Task *EnemyBombCreate(Task *, int, int, Vector *);
extern float atan2f(float, float);
extern int rand(void);
extern void njStartChunkMotion(void *, float);
extern void NinjaReadMotionNodeTransforms(void *, Vector *, Angles *, Vector *, void *);
extern int AdjustAngle(int, int, int);
extern int SubAngle(int, int);
extern void ApplyIndexedLight(int);
extern void njCnkDrawCachedMotion(void *, void *, float);
extern void njCnkDrawCachedMotionLink(void *, void *, float);
extern void EnemyDrawShadow(Work *, Enemy *);
extern void EnemyReleaseGroup(Task *);
extern int CheckRangeOut(Task *);
extern void DeadOut(Task *);
extern void SpawnFadingPhaseParticle(Vector *, Vector *, float);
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
        CCL_Init(task, &hidden_base_e_saru_collision_shapes[1], 1, 3);
    else
        CCL_Init(task, hidden_base_e_saru_collision_shapes, 1, 3);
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
    enemy->motions = (Motion *)hidden_base_e_saru_gc_golem_motion_entry_records;
    if (work->variant == 0) {
        enemy->model = &hidden_base_e_saru_chunk_object;
        enemy->nextAnimation = 0;
        LoadEnemyBombTextures();
    } else {
        enemy->model = &hidden_base_e_saru_chunk_object;
        enemy->nextAnimation = 0;
    }
    EnemyUpdateAnimation(&enemy->frame);
    enemy->flags |= 4;
    task->auxiliary = 0;
    if (!hidden_base_saru_texture_state_task) {
        LoadNamedTextureList(hidden_base_e_sarutex_texture_name, &hidden_base_saru_texture_names_texture_list);
        hidden_base_saru_texture_state_task =
            CreateElementalTask(IM_NONE, LEV_0, SaruTextureManagerUpdate, hidden_base_man_tex_texture_name_3);
        hidden_base_saru_texture_state_task->dest = SaruTextureManagerDestroy;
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
        CreateEnemyFragmentGroup(work, hidden_base_e_saru_chunk_model_table, &hidden_base_saru_texture_names_texture_list);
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
            CreateHeldEnemyBall(player, &hidden_base_e_saru_chunk_object, &hidden_base_saru_texture_names_texture_list, &scale, &position);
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
                do {
                    position0 = work->position;
                    variant = enemy->attack;
                    if (task->child) {
                        position0 = task->child->work->position;
                        variant = task->child->work->variant;
                        task->child->work->flags &= ~0x8000;
                        FreeTask((struct task *)task->child);
                        if (variant == 4) {
                            child = (Task *)CreateElementalTask(IM_TWK | IM_AWK, LEV_2, Tobitiri,
                                                                TobitiriTaskName);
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
                                break;
                            }
                        }
                    }
                    task->auxiliary = EnemyBombCreate(0, variant, 0, &position0);
                } while (0);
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
            attachment = &hidden_base_e_saru_motion_4;
            break;
        case 6:
            attachment = &hidden_base_e_saru_motion_8;
            break;
        case 7:
            attachment = &hidden_base_e_saru_motion_6;
            break;
        case 2:
            attachment = &hidden_base_e_saru_motion_10;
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
    njSetTexture(&hidden_base_saru_texture_names_texture_list);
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
                SpawnFadingPhaseParticle(&work->position, &offset, 1.0f);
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

#include "assets/stg23D/e_saru_assets.inc"
#include "assets/stg26D/e_saru_assets_runtime_records.inc"
#include "assets/stg47D/e_saru_assets_part_02.inc"
#include "assets/stg47D/e_saru_assets_runtime_records.inc"
#include "assets/stg47D/e_saru_assets_part_03.inc"
#include "assets/stg47D/e_saru_assets.inc"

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
extern Sint16 shared_scene_mesh_hierarchy_signed_halfwords[420];

/* Original stg26D .data0x107160: polygons */
Sint16 shared_scene_mesh_hierarchy_signed_halfwords[420] = {
    ASSET_shared_scene_mesh_hierarchy_signed_halfwords};

/* Keep the Stage23 bindings for the shared provider. */
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
size_assert(CnkNormalStream11, 276);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
size_assert(CnkNormalStream12, 300);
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
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
size_assert(CnkNormalStream22, 540);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
size_assert(CnkNormalStream39, 948);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
size_assert(CnkNormalStream6, 156);
extern Sint16 shared_scene_mesh_hierarchy_signed_halfwords[420];
extern CnkNormalStream39 shared_e_saru_cnk_normal_stream39_records;
extern NJS_CNK_MODEL shared_e_saru_chunk_models_1;
extern NJS_CNK_OBJECT hiddenbase_e_saru_data;
extern Sint16 shared_e_saru_signed_halfwords_1[160];
extern CnkNormalStream14 shared_e_saru_cnk_normal_stream14_records_1;
extern NJS_CNK_MODEL shared_e_saru_chunk_models_2;
extern NJS_CNK_OBJECT hiddenbase_e_saru_data_2;

CnkNormalStream39 shared_e_saru_cnk_normal_stream39_records = {
    ASSET_shared_e_saru_cnk_normal_stream39_records};

NJS_CNK_MODEL shared_e_saru_chunk_models_1 = {
#include "assets/stg23D/shared_e_saru_chunk_models_1.inc"
    shared_e_saru_chunk_models_1_fields_0((Sint32 *)&shared_e_saru_cnk_normal_stream39_records,
                                          shared_scene_mesh_hierarchy_signed_halfwords)};

NJS_CNK_OBJECT hiddenbase_e_saru_data = {
#include "assets/stg23D/hidden_base_e_saru_resource_payload_1.inc"
    hidden_base_e_saru_resource_payload_1_fields_0(&shared_e_saru_chunk_models_1, NULL, NULL)};

Sint16 shared_e_saru_signed_halfwords_1[160] = {ASSET_shared_e_saru_signed_halfwords_1};

CnkNormalStream14 shared_e_saru_cnk_normal_stream14_records_1 = {
    ASSET_shared_e_saru_cnk_normal_stream14_records_1};

NJS_CNK_MODEL shared_e_saru_chunk_models_2 = {
#include "assets/stg23D/shared_e_saru_chunk_models_2.inc"
    shared_e_saru_chunk_models_2_fields_0((Sint32 *)&shared_e_saru_cnk_normal_stream14_records_1,
                                          shared_e_saru_signed_halfwords_1)};

NJS_CNK_OBJECT hiddenbase_e_saru_data_2 = {
#include "assets/stg23D/hidden_base_e_saru_resource_payload_2.inc"
    hidden_base_e_saru_resource_payload_2_fields_0(&shared_e_saru_chunk_models_2, NULL, NULL)};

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
extern Sint16
    hiddenbase_e_saru_data_3[60];

/* Original stg23D .data0x161780: polygons */
Sint16
    hiddenbase_e_saru_data_3[60] =
        {ASSET_e_saru_assets_signed_halfwords};

/* Keep the Stage23 bindings for the shared provider. */

#include "OBJECT/chunk_geometry.h"

size_assert(CnkNormalStream14, 348);
size_assert(CnkNormalStream6, 156);
extern Sint16 hiddenbase_e_saru_data_3[];
extern NJS_CNK_OBJECT hiddenbase_e_saru_data_2;
extern NJS_CNK_OBJECT hiddenbase_e_saru_data;

CnkNormalStream6 shared_e_saru_cnk_normal_stream6_records_1 = {
    ASSET_shared_e_saru_cnk_normal_stream6_records_1};

NJS_CNK_MODEL saru_chunk_model_table_slot_02 = {
#include "assets/stg23D/model_geometry_f7_ff8_chunk_models_copy_1.inc"
    model_geometry_f7_ff8_chunk_models_copy_1_fields_0(
        (Sint32 *)&shared_e_saru_cnk_normal_stream6_records_1,
        hiddenbase_e_saru_data_3)};

NJS_CNK_OBJECT pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_4_child = {
#include "assets/stg23D/model_geometry_f7_ff8_chunk_objects_copy.inc"
    model_geometry_f7_ff8_chunk_objects_copy_fields_0(
        &saru_chunk_model_table_slot_02, &hiddenbase_e_saru_data_2, NULL)};

Sint16 shared_e_saru_signed_halfwords_2[54] = {ASSET_shared_e_saru_signed_halfwords_2};

CnkNormalStream6 shared_e_saru_cnk_normal_stream6_records_2 = {
    ASSET_shared_e_saru_cnk_normal_stream6_records_2};

NJS_CNK_MODEL saru_chunk_model_table_slot_03 = {
#include "assets/stg23D/model_geometry_f7_ff8_chunk_models_copy_2.inc"
    model_geometry_f7_ff8_chunk_models_copy_2_fields_0(
        (Sint32 *)&shared_e_saru_cnk_normal_stream6_records_2, shared_e_saru_signed_halfwords_2)};

NJS_CNK_OBJECT pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_4 = {
#include "assets/stg23D/short_monkey_model_geometry_f7ff8_object_01.inc"
    short_monkey_model_geometry_f7ff8_object_01_fields_0(
        &saru_chunk_model_table_slot_03, &pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_4_child,
        &hiddenbase_e_saru_data)};

Sint16 shared_e_saru_signed_halfwords_3[160] = {ASSET_shared_e_saru_signed_halfwords_3};

CnkNormalStream14 shared_e_saru_cnk_normal_stream14_records_2 = {
    ASSET_shared_e_saru_cnk_normal_stream14_records_2};

NJS_CNK_MODEL saru_chunk_model_table_slot_04 = {
#include "assets/stg23D/model_geometry_f7_ff8_chunk_models_copy_3.inc"
    model_geometry_f7_ff8_chunk_models_copy_3_fields_0(
        (Sint32 *)&shared_e_saru_cnk_normal_stream14_records_2, shared_e_saru_signed_halfwords_3)};

NJS_CNK_OBJECT hiddenbase_e_saru_data_4 = {
#include "assets/stg23D/short_monkey_model_geometry_f7ff8_object_02.inc"
    short_monkey_model_geometry_f7ff8_object_02_fields_0(&saru_chunk_model_table_slot_04, NULL,
                                                         NULL)};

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
extern Sint16
    hiddenbase_e_saru_data_5[60];

/* Original stg23D .data0x161D28: polygons */
Sint16
    hiddenbase_e_saru_data_5[60] =
        {ASSET_e_saru_assets_signed_halfwords_02};

/* Keep the Stage23 bindings for the shared provider. */



#include "OBJECT/chunk_geometry.h"

size_assert(CnkNormalStream11, 276);
size_assert(CnkNormalStream6, 156);
extern Sint16 hiddenbase_e_saru_data_5[];
extern NJS_CNK_OBJECT hiddenbase_e_saru_data_4;
extern NJS_CNK_OBJECT pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_4;

CnkNormalStream6 shared_e_saru_cnk_normal_stream6_records_3 = {
    ASSET_shared_e_saru_cnk_normal_stream6_records_3};

NJS_CNK_MODEL saru_chunk_model_table_slot_05 = {
#include "assets/stg23D/model_geometry_f85_a0_chunk_models_copy_1.inc"
    model_geometry_f85_a0_chunk_models_copy_1_fields_0(
        (Sint32 *)&shared_e_saru_cnk_normal_stream6_records_3,
        hiddenbase_e_saru_data_5)};

NJS_CNK_OBJECT saru_chunk_model_table_slot_06_object_child = {
#include "assets/stg23D/model_geometry_f85_a0_chunk_objects_copy_1.inc"
    model_geometry_f85_a0_chunk_objects_copy_1_fields_0(
        &saru_chunk_model_table_slot_05, &hiddenbase_e_saru_data_4,
        NULL)};

Sint16 shared_e_saru_signed_halfwords_4[54] = {ASSET_shared_e_saru_signed_halfwords_4};

CnkNormalStream6 shared_e_saru_cnk_normal_stream6_records_4 = {
    ASSET_shared_e_saru_cnk_normal_stream6_records_4};

NJS_CNK_MODEL saru_chunk_model_table_slot_06 = {
#include "assets/stg23D/model_geometry_f85_a0_chunk_models_copy_2.inc"
    model_geometry_f85_a0_chunk_models_copy_2_fields_0(
        (Sint32 *)&shared_e_saru_cnk_normal_stream6_records_4, shared_e_saru_signed_halfwords_4)};

NJS_CNK_OBJECT pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_3 = {
#include "assets/stg23D/short_monkey_model_geometry_f85a0_object_01.inc"
    short_monkey_model_geometry_f85a0_object_01_fields_0(
        &saru_chunk_model_table_slot_06, &saru_chunk_model_table_slot_06_object_child,
        &pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_4)};

Sint16 shared_e_saru_signed_halfwords_5[146] = {ASSET_shared_e_saru_signed_halfwords_5};

CnkNormalStream11 shared_e_saru_cnk_normal_stream11_records_1 = {
    ASSET_shared_e_saru_cnk_normal_stream11_records_1};

NJS_CNK_MODEL saru_chunk_model_table_slot_07 = {
#include "assets/stg23D/model_geometry_f85_a0_chunk_models_copy_3.inc"
    model_geometry_f85_a0_chunk_models_copy_3_fields_0(
        (Sint32 *)&shared_e_saru_cnk_normal_stream11_records_1, shared_e_saru_signed_halfwords_5)};

NJS_CNK_OBJECT saru_chunk_model_table_slot_08_object_child = {
#include "assets/stg23D/model_geometry_f85_a0_chunk_objects_copy_2.inc"
    model_geometry_f85_a0_chunk_objects_copy_2_fields_0(&saru_chunk_model_table_slot_07, NULL,
                                                        NULL)};

Sint16 shared_e_saru_signed_halfwords_6[64] = {ASSET_shared_e_saru_signed_halfwords_6};

CnkNormalStream6 shared_e_saru_cnk_normal_stream6_records_5 = {
    ASSET_shared_e_saru_cnk_normal_stream6_records_5};

NJS_CNK_MODEL saru_chunk_model_table_slot_08 = {
#include "assets/stg23D/model_geometry_f85_a0_chunk_models_copy_4.inc"
    model_geometry_f85_a0_chunk_models_copy_4_fields_0(
        (Sint32 *)&shared_e_saru_cnk_normal_stream6_records_5, shared_e_saru_signed_halfwords_6)};

NJS_CNK_OBJECT pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_2_child = {
#include "assets/stg23D/short_monkey_model_geometry_f85a0_object_02.inc"
    short_monkey_model_geometry_f85a0_object_02_fields_0(
        &saru_chunk_model_table_slot_08, &saru_chunk_model_table_slot_08_object_child, NULL)};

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
extern Sint16
    hiddenbase_e_saru_data_6[40];

/* Original stg23D .data0x1623D8: polygons */
Sint16
    hiddenbase_e_saru_data_6[40] =
        {ASSET_e_saru_assets_signed_halfwords_03};

/* Keep the Stage23 bindings for the shared provider. */




#include "OBJECT/chunk_geometry.h"

size_assert(CnkNormalStream11, 276);
size_assert(CnkNormalStream6, 156);
extern Sint16 hiddenbase_e_saru_data_6[];
extern NJS_CNK_OBJECT pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_2_child;
extern NJS_CNK_OBJECT pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_3;

CnkNormalStream6 shared_e_saru_cnk_normal_stream6_records_6 = {
    ASSET_shared_e_saru_cnk_normal_stream6_records_6};

NJS_CNK_MODEL saru_chunk_model_table_slot_09 = {
#include "assets/stg23D/model_geometry_f8_c28_chunk_models_copy_1.inc"
    model_geometry_f8_c28_chunk_models_copy_1_fields_0(
        (Sint32 *)&shared_e_saru_cnk_normal_stream6_records_6,
        hiddenbase_e_saru_data_6)};

NJS_CNK_OBJECT pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_2 = {
#include "assets/stg23D/short_monkey_model_geometry_f8c28_object_01.inc"
    short_monkey_model_geometry_f8c28_object_01_fields_0(
        &saru_chunk_model_table_slot_09, &pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_2_child,
        &pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_3)};

Sint16 shared_e_saru_signed_halfwords_7[146] = {ASSET_shared_e_saru_signed_halfwords_7};

CnkNormalStream11 shared_e_saru_cnk_normal_stream11_records_2 = {
    ASSET_shared_e_saru_cnk_normal_stream11_records_2};

NJS_CNK_MODEL saru_chunk_model_table_slot_10 = {
#include "assets/stg23D/model_geometry_f8_c28_chunk_models_copy_2.inc"
    model_geometry_f8_c28_chunk_models_copy_2_fields_0(
        (Sint32 *)&shared_e_saru_cnk_normal_stream11_records_2, shared_e_saru_signed_halfwords_7)};

NJS_CNK_OBJECT pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_child_2 = {
#include "assets/stg23D/model_geometry_f8_c28_chunk_objects_copy.inc"
    model_geometry_f8_c28_chunk_objects_copy_fields_0(&saru_chunk_model_table_slot_10, NULL, NULL)};

Sint16 shared_e_saru_signed_halfwords_8[64] = {ASSET_shared_e_saru_signed_halfwords_8};

CnkNormalStream6 shared_e_saru_cnk_normal_stream6_records_7 = {
    ASSET_shared_e_saru_cnk_normal_stream6_records_7};

NJS_CNK_MODEL saru_chunk_model_table_slot_11 = {
#include "assets/stg23D/model_geometry_f8_c28_chunk_models_copy_3.inc"
    model_geometry_f8_c28_chunk_models_copy_3_fields_0(
        (Sint32 *)&shared_e_saru_cnk_normal_stream6_records_7, shared_e_saru_signed_halfwords_8)};

NJS_CNK_OBJECT pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_child = {
#include "assets/stg23D/short_monkey_model_geometry_f8c28_object_02.inc"
    short_monkey_model_geometry_f8c28_object_02_fields_0(
        &saru_chunk_model_table_slot_11, &pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_child_2,
        NULL)};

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
extern Sint16
    hiddenbase_e_saru_data_7[40];

/* Original stg23D .data0x162908: polygons */
Sint16
    hiddenbase_e_saru_data_7[40] =
        {ASSET_e_saru_assets_signed_halfwords_04};

/* Keep the Stage23 bindings for the shared provider. */


#include "OBJECT/chunk_geometry.h"

size_assert(CnkNormalStream22, 540);
size_assert(CnkNormalStream6, 156);
extern Sint16 hiddenbase_e_saru_data_7[];
extern NJS_CNK_OBJECT pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_child;
extern NJS_CNK_OBJECT pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_2;

CnkNormalStream6 shared_e_saru_cnk_normal_stream6_records_8 = {
    ASSET_shared_e_saru_cnk_normal_stream6_records_8};

NJS_CNK_MODEL saru_chunk_model_table_slot_12 = {
#include "assets/stg23D/model_geometry_f9158_chunk_models_copy_1.inc"
    model_geometry_f9158_chunk_models_copy_1_fields_0(
        (Sint32 *)&shared_e_saru_cnk_normal_stream6_records_8,
        hiddenbase_e_saru_data_7)};

NJS_CNK_OBJECT shared_monkey_model_geometry_chunk_objects_2_sibling = {
#include "assets/stg23D/model_geometry_f9158_chunk_objects_copy_1.inc"
    model_geometry_f9158_chunk_objects_copy_1_fields_0(
        &saru_chunk_model_table_slot_12, &pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_child,
        &pyramid_race_shared_monkey_model_geometry_chunk_objects_2_sibling_2)};

Sint16 shared_e_saru_signed_halfwords_9[170] = {ASSET_shared_e_saru_signed_halfwords_9};

CnkNormalStream22 shared_e_saru_cnk_normal_stream22_records = {
    ASSET_shared_e_saru_cnk_normal_stream22_records};

NJS_CNK_MODEL saru_chunk_model_table_slot_13 = {
#include "assets/stg23D/model_geometry_f9158_chunk_models_copy_2.inc"
    model_geometry_f9158_chunk_models_copy_2_fields_0(
        (Sint32 *)&shared_e_saru_cnk_normal_stream22_records, shared_e_saru_signed_halfwords_9)};

NJS_CNK_OBJECT saru_root_object_child = {
#include "assets/stg23D/model_geometry_f9158_chunk_objects_copy_2.inc"
    model_geometry_f9158_chunk_objects_copy_2_fields_0(
        &saru_chunk_model_table_slot_13, NULL,
        &shared_monkey_model_geometry_chunk_objects_2_sibling)};

Sint16 shared_e_saru_signed_halfwords_10[126] = {ASSET_shared_e_saru_signed_halfwords_10};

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

CnkNormalVertexList12 hidden_base_e_saru_chunk_object_model_vertex_list = {
    ASSET_hidden_base_e_saru_chunk_object_model_vertex_list};

NJS_CNK_MODEL hidden_base_e_saru_chunk_object_model = {
#include "assets/stg23D/hidden_base_e_saru_chunk_object_model.inc"
    hidden_base_e_saru_chunk_object_model_fields_0(
        (Sint32 *)&hidden_base_e_saru_chunk_object_model_vertex_list,
        shared_e_saru_signed_halfwords_10)};

NJS_CNK_OBJECT hidden_base_e_saru_chunk_object = {
#include "assets/stg23D/hidden_base_e_saru_chunk_object.inc"
    hidden_base_e_saru_chunk_object_fields_0(&hidden_base_e_saru_chunk_object_model,
                                             &saru_root_object_child, 0)};

/* Complete Original monkey-enemy NJ tracks: position then XYZ angle.
 * Every value is editable; -0.0f preserves the original signed zero. */
NJS_MKEY_F hidden_base_e_saru_motion_1_node_0_position_keys[3] = {
    ASSET_hidden_base_e_saru_motion_1_node_0_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_1_node_0_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_1_node_0_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_1_node_1_position_keys[3] = {
    ASSET_hidden_base_e_saru_motion_1_node_1_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_1_node_1_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_1_node_1_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_1_node_2_position_keys[3] = {
    ASSET_hidden_base_e_saru_motion_1_node_2_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_1_node_2_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_1_node_2_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_1_node_3_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_1_node_3_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_1_node_4_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_1_node_4_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_1_node_5_position_keys[3] = {
    ASSET_hidden_base_e_saru_motion_1_node_5_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_1_node_5_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_1_node_5_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_1_node_6_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_1_node_6_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_1_node_7_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_1_node_7_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_1_node_8_position_keys[2] = {
    ASSET_hidden_base_e_saru_motion_1_node_8_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_1_node_8_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_1_node_8_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_1_node_9_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_1_node_9_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_1_node_10_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_1_node_10_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_1_node_11_position_keys[2] = {
    ASSET_hidden_base_e_saru_motion_1_node_11_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_1_node_11_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_1_node_11_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_1_node_12_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_1_node_12_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_1_node_13_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_1_node_13_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_1_node_14_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_1_node_14_rotation_keys};

NJS_MDATA2 hidden_base_e_saru_motion_1_tracks[15] = {
#include "assets/stg23D/hidden_base_e_saru_motion_1_tracks.inc"
    hidden_base_e_saru_motion_1_tracks_fields_0(hidden_base_e_saru_motion_1_node_0_position_keys,
                                                hidden_base_e_saru_motion_1_node_0_rotation_keys,
                                                hidden_base_e_saru_motion_1_node_1_position_keys,
                                                hidden_base_e_saru_motion_1_node_1_rotation_keys,
                                                hidden_base_e_saru_motion_1_node_2_position_keys,
                                                hidden_base_e_saru_motion_1_node_2_rotation_keys,
                                                hidden_base_e_saru_motion_1_node_3_rotation_keys,
                                                hidden_base_e_saru_motion_1_node_4_rotation_keys,
                                                hidden_base_e_saru_motion_1_node_5_position_keys,
                                                hidden_base_e_saru_motion_1_node_5_rotation_keys,
                                                hidden_base_e_saru_motion_1_node_6_rotation_keys,
                                                hidden_base_e_saru_motion_1_node_7_rotation_keys,
                                                hidden_base_e_saru_motion_1_node_8_position_keys,
                                                hidden_base_e_saru_motion_1_node_8_rotation_keys,
                                                hidden_base_e_saru_motion_1_node_9_rotation_keys,
                                                hidden_base_e_saru_motion_1_node_10_rotation_keys,
                                                hidden_base_e_saru_motion_1_node_11_position_keys,
                                                hidden_base_e_saru_motion_1_node_11_rotation_keys,
                                                hidden_base_e_saru_motion_1_node_12_rotation_keys,
                                                hidden_base_e_saru_motion_1_node_13_rotation_keys,
                                                hidden_base_e_saru_motion_1_node_14_rotation_keys)};

NJS_MOTION hidden_base_e_saru_motion_1 = {
#include "assets/stg23D/hidden_base_e_saru_motion_1.inc"
    hidden_base_e_saru_motion_1_fields_0(hidden_base_e_saru_motion_1_tracks)};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern NJS_MKEY_F hidden_base_e_saru_motion_2_node_0_position_keys[3];
extern NJS_MKEY_A hidden_base_e_saru_motion_2_node_0_rotation_keys[3];
extern NJS_MKEY_F hidden_base_e_saru_motion_2_node_1_position_keys[3];
extern NJS_MKEY_A hidden_base_e_saru_motion_2_node_1_rotation_keys[3];
extern NJS_MKEY_F hidden_base_e_saru_motion_2_node_2_position_keys[3];
extern NJS_MKEY_A hidden_base_e_saru_motion_2_node_2_rotation_keys[3];
extern NJS_MKEY_A hidden_base_e_saru_motion_2_node_3_rotation_keys[3];
extern NJS_MKEY_A hidden_base_e_saru_motion_2_node_4_rotation_keys[3];
extern NJS_MKEY_F hidden_base_e_saru_motion_2_node_5_position_keys[3];
extern NJS_MKEY_A hidden_base_e_saru_motion_2_node_5_rotation_keys[3];
extern NJS_MKEY_A hidden_base_e_saru_motion_2_node_6_rotation_keys[3];
extern NJS_MKEY_A hidden_base_e_saru_motion_2_node_7_rotation_keys[3];
extern NJS_MKEY_F hidden_base_e_saru_motion_2_node_8_position_keys[2];
extern NJS_MKEY_A hidden_base_e_saru_motion_2_node_8_rotation_keys[3];
extern NJS_MKEY_A hidden_base_e_saru_motion_2_node_9_rotation_keys[3];
extern NJS_MKEY_A hidden_base_e_saru_motion_2_node_10_rotation_keys[3];
extern NJS_MKEY_F hidden_base_e_saru_motion_2_node_11_position_keys[2];
extern NJS_MKEY_A hidden_base_e_saru_motion_2_node_11_rotation_keys[3];
extern NJS_MKEY_A hidden_base_e_saru_motion_2_node_12_rotation_keys[3];
extern NJS_MKEY_A hidden_base_e_saru_motion_2_node_13_rotation_keys[3];
extern NJS_MKEY_A hidden_base_e_saru_motion_2_node_14_rotation_keys[3];
extern NJS_MDATA2 hidden_base_e_saru_motion_2_tracks[15];
extern NJS_MOTION hidden_base_e_saru_motion_2;
extern NJS_MKEY_F hidden_base_e_saru_motion_3_node_0_position_keys[5];
extern NJS_MKEY_A hidden_base_e_saru_motion_3_node_0_rotation_keys[5];
extern NJS_MKEY_F hidden_base_e_saru_motion_3_node_1_position_keys[5];
extern NJS_MKEY_A hidden_base_e_saru_motion_3_node_1_rotation_keys[5];
extern NJS_MKEY_F hidden_base_e_saru_motion_3_node_2_position_keys[5];
extern NJS_MKEY_A hidden_base_e_saru_motion_3_node_2_rotation_keys[5];
extern NJS_MKEY_A hidden_base_e_saru_motion_3_node_3_rotation_keys[5];
extern NJS_MKEY_A hidden_base_e_saru_motion_3_node_4_rotation_keys[5];
extern NJS_MKEY_F hidden_base_e_saru_motion_3_node_5_position_keys[5];
extern NJS_MKEY_A hidden_base_e_saru_motion_3_node_5_rotation_keys[5];
extern NJS_MKEY_A hidden_base_e_saru_motion_3_node_6_rotation_keys[5];
extern NJS_MKEY_A hidden_base_e_saru_motion_3_node_7_rotation_keys[5];
extern NJS_MKEY_F hidden_base_e_saru_motion_3_node_8_position_keys[2];
extern NJS_MKEY_A hidden_base_e_saru_motion_3_node_8_rotation_keys[5];
extern NJS_MKEY_A hidden_base_e_saru_motion_3_node_9_rotation_keys[5];
extern NJS_MKEY_A hidden_base_e_saru_motion_3_node_10_rotation_keys[5];
extern NJS_MKEY_F hidden_base_e_saru_motion_3_node_11_position_keys[2];
extern NJS_MKEY_A hidden_base_e_saru_motion_3_node_11_rotation_keys[5];
extern NJS_MKEY_A hidden_base_e_saru_motion_3_node_12_rotation_keys[5];
extern NJS_MKEY_A hidden_base_e_saru_motion_3_node_13_rotation_keys[5];
extern NJS_MKEY_A hidden_base_e_saru_motion_3_node_14_rotation_keys[5];
extern NJS_MDATA2 hidden_base_e_saru_motion_3_tracks[15];
extern NJS_MOTION hidden_base_e_saru_motion_3;
extern NJS_MKEY_F hidden_base_e_saru_motion_4_node_0_position_keys[4];
extern NJS_MKEY_A hidden_base_e_saru_motion_4_node_0_rotation_keys[4];
extern NJS_MDATA2 hidden_base_e_saru_motion_4_tracks[1];
extern NJS_MOTION hidden_base_e_saru_motion_4;
extern NJS_MKEY_F hidden_base_e_saru_motion_5_node_0_position_keys[4];
extern NJS_MKEY_A hidden_base_e_saru_motion_5_node_0_rotation_keys[4];
extern NJS_MKEY_F hidden_base_e_saru_motion_5_node_1_position_keys[4];
extern NJS_MKEY_A hidden_base_e_saru_motion_5_node_1_rotation_keys[4];
extern NJS_MKEY_F hidden_base_e_saru_motion_5_node_2_position_keys[4];
extern NJS_MKEY_A hidden_base_e_saru_motion_5_node_2_rotation_keys[4];
extern NJS_MKEY_A hidden_base_e_saru_motion_5_node_3_rotation_keys[4];
extern NJS_MKEY_A hidden_base_e_saru_motion_5_node_4_rotation_keys[4];
extern NJS_MKEY_F hidden_base_e_saru_motion_5_node_5_position_keys[4];
extern NJS_MKEY_A hidden_base_e_saru_motion_5_node_5_rotation_keys[4];
extern NJS_MKEY_A hidden_base_e_saru_motion_5_node_6_rotation_keys[4];
extern NJS_MKEY_A hidden_base_e_saru_motion_5_node_7_rotation_keys[4];
extern NJS_MKEY_F hidden_base_e_saru_motion_5_node_8_position_keys[2];
extern NJS_MKEY_A hidden_base_e_saru_motion_5_node_8_rotation_keys[4];
extern NJS_MKEY_A hidden_base_e_saru_motion_5_node_9_rotation_keys[4];
extern NJS_MKEY_A hidden_base_e_saru_motion_5_node_10_rotation_keys[4];
extern NJS_MKEY_F hidden_base_e_saru_motion_5_node_11_position_keys[2];
extern NJS_MKEY_A hidden_base_e_saru_motion_5_node_11_rotation_keys[4];
extern NJS_MKEY_A hidden_base_e_saru_motion_5_node_12_rotation_keys[4];
extern NJS_MKEY_A hidden_base_e_saru_motion_5_node_13_rotation_keys[4];
extern NJS_MKEY_A hidden_base_e_saru_motion_5_node_14_rotation_keys[4];
extern NJS_MDATA2 hidden_base_e_saru_motion_5_tracks[15];
extern NJS_MOTION hidden_base_e_saru_motion_5;
extern NJS_MKEY_F hidden_base_e_saru_motion_6_node_0_position_keys[8];
extern NJS_MKEY_A hidden_base_e_saru_motion_6_node_0_rotation_keys[8];
extern NJS_MDATA2 hidden_base_e_saru_motion_6_tracks[1];
extern NJS_MOTION hidden_base_e_saru_motion_6;
extern NJS_MKEY_F hidden_base_e_saru_motion_7_node_0_position_keys[8];
extern NJS_MKEY_A hidden_base_e_saru_motion_7_node_0_rotation_keys[8];
extern NJS_MKEY_F hidden_base_e_saru_motion_7_node_1_position_keys[8];
extern NJS_MKEY_A hidden_base_e_saru_motion_7_node_1_rotation_keys[8];
extern NJS_MKEY_F hidden_base_e_saru_motion_7_node_2_position_keys[8];
extern NJS_MKEY_A hidden_base_e_saru_motion_7_node_2_rotation_keys[8];
extern NJS_MKEY_A hidden_base_e_saru_motion_7_node_3_rotation_keys[8];
extern NJS_MKEY_A hidden_base_e_saru_motion_7_node_4_rotation_keys[8];
extern NJS_MKEY_F hidden_base_e_saru_motion_7_node_5_position_keys[8];
extern NJS_MKEY_A hidden_base_e_saru_motion_7_node_5_rotation_keys[8];
extern NJS_MKEY_A hidden_base_e_saru_motion_7_node_6_rotation_keys[8];
extern NJS_MKEY_A hidden_base_e_saru_motion_7_node_7_rotation_keys[8];
extern NJS_MKEY_F hidden_base_e_saru_motion_7_node_8_position_keys[2];
extern NJS_MKEY_A hidden_base_e_saru_motion_7_node_8_rotation_keys[8];
extern NJS_MKEY_A hidden_base_e_saru_motion_7_node_9_rotation_keys[8];
extern NJS_MKEY_A hidden_base_e_saru_motion_7_node_10_rotation_keys[8];
extern NJS_MKEY_F hidden_base_e_saru_motion_7_node_11_position_keys[2];
extern NJS_MKEY_A hidden_base_e_saru_motion_7_node_11_rotation_keys[8];
extern NJS_MKEY_A hidden_base_e_saru_motion_7_node_12_rotation_keys[8];
extern NJS_MKEY_A hidden_base_e_saru_motion_7_node_13_rotation_keys[8];
extern NJS_MKEY_A hidden_base_e_saru_motion_7_node_14_rotation_keys[8];
extern NJS_MDATA2 hidden_base_e_saru_motion_7_tracks[15];
extern NJS_MOTION hidden_base_e_saru_motion_7;
extern NJS_MKEY_F hidden_base_e_saru_motion_8_node_0_position_keys[6];
extern NJS_MKEY_A hidden_base_e_saru_motion_8_node_0_rotation_keys[6];
extern NJS_MDATA2 hidden_base_e_saru_motion_8_tracks[1];
extern NJS_MOTION hidden_base_e_saru_motion_8;
extern NJS_MKEY_F hidden_base_e_saru_motion_9_node_0_position_keys[10];
extern NJS_MKEY_A hidden_base_e_saru_motion_9_node_0_rotation_keys[10];
extern NJS_MKEY_F hidden_base_e_saru_motion_9_node_1_position_keys[10];
extern NJS_MKEY_A hidden_base_e_saru_motion_9_node_1_rotation_keys[10];
extern NJS_MKEY_F hidden_base_e_saru_motion_9_node_2_position_keys[10];
extern NJS_MKEY_A hidden_base_e_saru_motion_9_node_2_rotation_keys[10];
extern NJS_MKEY_A hidden_base_e_saru_motion_9_node_3_rotation_keys[10];
extern NJS_MKEY_A hidden_base_e_saru_motion_9_node_4_rotation_keys[10];
extern NJS_MKEY_F hidden_base_e_saru_motion_9_node_5_position_keys[10];
extern NJS_MKEY_A hidden_base_e_saru_motion_9_node_5_rotation_keys[10];
extern NJS_MKEY_A hidden_base_e_saru_motion_9_node_6_rotation_keys[10];
extern NJS_MKEY_A hidden_base_e_saru_motion_9_node_7_rotation_keys[10];
extern NJS_MKEY_F hidden_base_e_saru_motion_9_node_8_position_keys[2];
extern NJS_MKEY_A hidden_base_e_saru_motion_9_node_8_rotation_keys[10];
extern NJS_MKEY_A hidden_base_e_saru_motion_9_node_9_rotation_keys[10];
extern NJS_MKEY_A hidden_base_e_saru_motion_9_node_10_rotation_keys[10];
extern NJS_MKEY_F hidden_base_e_saru_motion_9_node_11_position_keys[2];
extern NJS_MKEY_A hidden_base_e_saru_motion_9_node_11_rotation_keys[10];
extern NJS_MKEY_A hidden_base_e_saru_motion_9_node_12_rotation_keys[10];
extern NJS_MKEY_A hidden_base_e_saru_motion_9_node_13_rotation_keys[10];
extern NJS_MKEY_A hidden_base_e_saru_motion_9_node_14_rotation_keys[10];
extern NJS_MDATA2 hidden_base_e_saru_motion_9_tracks[15];
extern NJS_MOTION hidden_base_e_saru_motion_9;
extern NJS_MKEY_F hidden_base_e_saru_motion_10_node_0_position_keys[6];
extern NJS_MKEY_A hidden_base_e_saru_motion_10_node_0_rotation_keys[6];
extern NJS_MDATA2 hidden_base_e_saru_motion_10_tracks[1];
extern NJS_MOTION hidden_base_e_saru_motion_10;
extern NJS_MKEY_F hidden_base_e_saru_motion_11_node_0_position_keys[9];
extern NJS_MKEY_A hidden_base_e_saru_motion_11_node_0_rotation_keys[9];
extern NJS_MKEY_F hidden_base_e_saru_motion_11_node_1_position_keys[9];
extern NJS_MKEY_A hidden_base_e_saru_motion_11_node_1_rotation_keys[9];
extern NJS_MKEY_F hidden_base_e_saru_motion_11_node_2_position_keys[9];
extern NJS_MKEY_A hidden_base_e_saru_motion_11_node_2_rotation_keys[9];
extern NJS_MKEY_A hidden_base_e_saru_motion_11_node_3_rotation_keys[9];
extern NJS_MKEY_A hidden_base_e_saru_motion_11_node_4_rotation_keys[9];
extern NJS_MKEY_F hidden_base_e_saru_motion_11_node_5_position_keys[9];
extern NJS_MKEY_A hidden_base_e_saru_motion_11_node_5_rotation_keys[9];
extern NJS_MKEY_A hidden_base_e_saru_motion_11_node_6_rotation_keys[9];
extern NJS_MKEY_A hidden_base_e_saru_motion_11_node_7_rotation_keys[9];
extern NJS_MKEY_F hidden_base_e_saru_motion_11_node_8_position_keys[2];
extern NJS_MKEY_A hidden_base_e_saru_motion_11_node_8_rotation_keys[9];
extern NJS_MKEY_A hidden_base_e_saru_motion_11_node_9_rotation_keys[9];
extern NJS_MKEY_A hidden_base_e_saru_motion_11_node_10_rotation_keys[9];
extern NJS_MKEY_F hidden_base_e_saru_motion_11_node_11_position_keys[2];
extern NJS_MKEY_A hidden_base_e_saru_motion_11_node_11_rotation_keys[9];
extern NJS_MKEY_A hidden_base_e_saru_motion_11_node_12_rotation_keys[9];
extern NJS_MKEY_A hidden_base_e_saru_motion_11_node_13_rotation_keys[9];
extern NJS_MKEY_A hidden_base_e_saru_motion_11_node_14_rotation_keys[9];
extern NJS_MDATA2 hidden_base_e_saru_motion_11_tracks[15];
extern NJS_MOTION hidden_base_e_saru_motion_11;

NJS_MKEY_F hidden_base_e_saru_motion_2_node_0_position_keys[3] = {
    ASSET_hidden_base_e_saru_motion_2_node_0_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_2_node_0_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_2_node_0_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_2_node_1_position_keys[3] = {
    ASSET_hidden_base_e_saru_motion_2_node_1_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_2_node_1_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_2_node_1_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_2_node_2_position_keys[3] = {
    ASSET_hidden_base_e_saru_motion_2_node_2_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_2_node_2_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_2_node_2_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_2_node_3_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_2_node_3_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_2_node_4_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_2_node_4_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_2_node_5_position_keys[3] = {
    ASSET_hidden_base_e_saru_motion_2_node_5_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_2_node_5_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_2_node_5_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_2_node_6_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_2_node_6_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_2_node_7_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_2_node_7_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_2_node_8_position_keys[2] = {
    ASSET_hidden_base_e_saru_motion_2_node_8_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_2_node_8_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_2_node_8_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_2_node_9_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_2_node_9_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_2_node_10_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_2_node_10_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_2_node_11_position_keys[2] = {
    ASSET_hidden_base_e_saru_motion_2_node_11_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_2_node_11_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_2_node_11_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_2_node_12_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_2_node_12_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_2_node_13_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_2_node_13_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_2_node_14_rotation_keys[3] = {
    ASSET_hidden_base_e_saru_motion_2_node_14_rotation_keys};

NJS_MDATA2 hidden_base_e_saru_motion_2_tracks[15] = {
#include "assets/stg23D/hidden_base_e_saru_motion_2_tracks.inc"
    hidden_base_e_saru_motion_2_tracks_fields_0(hidden_base_e_saru_motion_2_node_0_position_keys,
                                                hidden_base_e_saru_motion_2_node_0_rotation_keys,
                                                hidden_base_e_saru_motion_2_node_1_position_keys,
                                                hidden_base_e_saru_motion_2_node_1_rotation_keys,
                                                hidden_base_e_saru_motion_2_node_2_position_keys,
                                                hidden_base_e_saru_motion_2_node_2_rotation_keys,
                                                hidden_base_e_saru_motion_2_node_3_rotation_keys,
                                                hidden_base_e_saru_motion_2_node_4_rotation_keys,
                                                hidden_base_e_saru_motion_2_node_5_position_keys,
                                                hidden_base_e_saru_motion_2_node_5_rotation_keys,
                                                hidden_base_e_saru_motion_2_node_6_rotation_keys,
                                                hidden_base_e_saru_motion_2_node_7_rotation_keys,
                                                hidden_base_e_saru_motion_2_node_8_position_keys,
                                                hidden_base_e_saru_motion_2_node_8_rotation_keys,
                                                hidden_base_e_saru_motion_2_node_9_rotation_keys,
                                                hidden_base_e_saru_motion_2_node_10_rotation_keys,
                                                hidden_base_e_saru_motion_2_node_11_position_keys,
                                                hidden_base_e_saru_motion_2_node_11_rotation_keys,
                                                hidden_base_e_saru_motion_2_node_12_rotation_keys,
                                                hidden_base_e_saru_motion_2_node_13_rotation_keys,
                                                hidden_base_e_saru_motion_2_node_14_rotation_keys)};

NJS_MOTION hidden_base_e_saru_motion_2 = {
#include "assets/stg23D/hidden_base_e_saru_motion_2.inc"
    hidden_base_e_saru_motion_2_fields_0(hidden_base_e_saru_motion_2_tracks)};

NJS_MKEY_F hidden_base_e_saru_motion_3_node_0_position_keys[5] = {
    ASSET_hidden_base_e_saru_motion_3_node_0_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_3_node_0_rotation_keys[5] = {
    ASSET_hidden_base_e_saru_motion_3_node_0_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_3_node_1_position_keys[5] = {
    ASSET_hidden_base_e_saru_motion_3_node_1_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_3_node_1_rotation_keys[5] = {
    ASSET_hidden_base_e_saru_motion_3_node_1_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_3_node_2_position_keys[5] = {
    ASSET_hidden_base_e_saru_motion_3_node_2_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_3_node_2_rotation_keys[5] = {
    ASSET_hidden_base_e_saru_motion_3_node_2_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_3_node_3_rotation_keys[5] = {
    ASSET_hidden_base_e_saru_motion_3_node_3_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_3_node_4_rotation_keys[5] = {
    ASSET_hidden_base_e_saru_motion_3_node_4_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_3_node_5_position_keys[5] = {
    ASSET_hidden_base_e_saru_motion_3_node_5_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_3_node_5_rotation_keys[5] = {
    ASSET_hidden_base_e_saru_motion_3_node_5_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_3_node_6_rotation_keys[5] = {
    ASSET_hidden_base_e_saru_motion_3_node_6_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_3_node_7_rotation_keys[5] = {
    ASSET_hidden_base_e_saru_motion_3_node_7_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_3_node_8_position_keys[2] = {
    ASSET_hidden_base_e_saru_motion_3_node_8_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_3_node_8_rotation_keys[5] = {
    ASSET_hidden_base_e_saru_motion_3_node_8_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_3_node_9_rotation_keys[5] = {
    ASSET_hidden_base_e_saru_motion_3_node_9_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_3_node_10_rotation_keys[5] = {
    ASSET_hidden_base_e_saru_motion_3_node_10_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_3_node_11_position_keys[2] = {
    ASSET_hidden_base_e_saru_motion_3_node_11_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_3_node_11_rotation_keys[5] = {
    ASSET_hidden_base_e_saru_motion_3_node_11_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_3_node_12_rotation_keys[5] = {
    ASSET_hidden_base_e_saru_motion_3_node_12_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_3_node_13_rotation_keys[5] = {
    ASSET_hidden_base_e_saru_motion_3_node_13_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_3_node_14_rotation_keys[5] = {
    ASSET_hidden_base_e_saru_motion_3_node_14_rotation_keys};

NJS_MDATA2 hidden_base_e_saru_motion_3_tracks[15] = {
#include "assets/stg23D/hidden_base_e_saru_motion_3_tracks.inc"
    hidden_base_e_saru_motion_3_tracks_fields_0(hidden_base_e_saru_motion_3_node_0_position_keys,
                                                hidden_base_e_saru_motion_3_node_0_rotation_keys,
                                                hidden_base_e_saru_motion_3_node_1_position_keys,
                                                hidden_base_e_saru_motion_3_node_1_rotation_keys,
                                                hidden_base_e_saru_motion_3_node_2_position_keys,
                                                hidden_base_e_saru_motion_3_node_2_rotation_keys,
                                                hidden_base_e_saru_motion_3_node_3_rotation_keys,
                                                hidden_base_e_saru_motion_3_node_4_rotation_keys,
                                                hidden_base_e_saru_motion_3_node_5_position_keys,
                                                hidden_base_e_saru_motion_3_node_5_rotation_keys,
                                                hidden_base_e_saru_motion_3_node_6_rotation_keys,
                                                hidden_base_e_saru_motion_3_node_7_rotation_keys,
                                                hidden_base_e_saru_motion_3_node_8_position_keys,
                                                hidden_base_e_saru_motion_3_node_8_rotation_keys,
                                                hidden_base_e_saru_motion_3_node_9_rotation_keys,
                                                hidden_base_e_saru_motion_3_node_10_rotation_keys,
                                                hidden_base_e_saru_motion_3_node_11_position_keys,
                                                hidden_base_e_saru_motion_3_node_11_rotation_keys,
                                                hidden_base_e_saru_motion_3_node_12_rotation_keys,
                                                hidden_base_e_saru_motion_3_node_13_rotation_keys,
                                                hidden_base_e_saru_motion_3_node_14_rotation_keys)};

NJS_MOTION hidden_base_e_saru_motion_3 = {
#include "assets/stg23D/hidden_base_e_saru_motion_3.inc"
    hidden_base_e_saru_motion_3_fields_0(hidden_base_e_saru_motion_3_tracks)};

NJS_MKEY_F hidden_base_e_saru_motion_4_node_0_position_keys[4] = {
    ASSET_hidden_base_e_saru_motion_4_node_0_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_4_node_0_rotation_keys[4] = {
    ASSET_hidden_base_e_saru_motion_4_node_0_rotation_keys};

NJS_MDATA2 hidden_base_e_saru_motion_4_tracks[1] = {
#include "assets/stg23D/hidden_base_e_saru_motion_4_tracks.inc"
    hidden_base_e_saru_motion_4_tracks_fields_0(hidden_base_e_saru_motion_4_node_0_position_keys,
                                                hidden_base_e_saru_motion_4_node_0_rotation_keys)};

NJS_MOTION hidden_base_e_saru_motion_4 = {
#include "assets/stg23D/hidden_base_e_saru_motion_4.inc"
    hidden_base_e_saru_motion_4_fields_0(hidden_base_e_saru_motion_4_tracks)};

NJS_MKEY_F hidden_base_e_saru_motion_5_node_0_position_keys[4] = {
    ASSET_hidden_base_e_saru_motion_5_node_0_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_5_node_0_rotation_keys[4] = {
    ASSET_hidden_base_e_saru_motion_5_node_0_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_5_node_1_position_keys[4] = {
    ASSET_hidden_base_e_saru_motion_5_node_1_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_5_node_1_rotation_keys[4] = {
    ASSET_hidden_base_e_saru_motion_5_node_1_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_5_node_2_position_keys[4] = {
    ASSET_hidden_base_e_saru_motion_5_node_2_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_5_node_2_rotation_keys[4] = {
    ASSET_hidden_base_e_saru_motion_5_node_2_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_5_node_3_rotation_keys[4] = {
    ASSET_hidden_base_e_saru_motion_5_node_3_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_5_node_4_rotation_keys[4] = {
    ASSET_hidden_base_e_saru_motion_5_node_4_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_5_node_5_position_keys[4] = {
    ASSET_hidden_base_e_saru_motion_5_node_5_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_5_node_5_rotation_keys[4] = {
    ASSET_hidden_base_e_saru_motion_5_node_5_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_5_node_6_rotation_keys[4] = {
    ASSET_hidden_base_e_saru_motion_5_node_6_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_5_node_7_rotation_keys[4] = {
    ASSET_hidden_base_e_saru_motion_5_node_7_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_5_node_8_position_keys[2] = {
    ASSET_hidden_base_e_saru_motion_5_node_8_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_5_node_8_rotation_keys[4] = {
    ASSET_hidden_base_e_saru_motion_5_node_8_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_5_node_9_rotation_keys[4] = {
    ASSET_hidden_base_e_saru_motion_5_node_9_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_5_node_10_rotation_keys[4] = {
    ASSET_hidden_base_e_saru_motion_5_node_10_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_5_node_11_position_keys[2] = {
    ASSET_hidden_base_e_saru_motion_5_node_11_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_5_node_11_rotation_keys[4] = {
    ASSET_hidden_base_e_saru_motion_5_node_11_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_5_node_12_rotation_keys[4] = {
    ASSET_hidden_base_e_saru_motion_5_node_12_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_5_node_13_rotation_keys[4] = {
    ASSET_hidden_base_e_saru_motion_5_node_13_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_5_node_14_rotation_keys[4] = {
    ASSET_hidden_base_e_saru_motion_5_node_14_rotation_keys};

NJS_MDATA2 hidden_base_e_saru_motion_5_tracks[15] = {
#include "assets/stg23D/hidden_base_e_saru_motion_5_tracks.inc"
    hidden_base_e_saru_motion_5_tracks_fields_0(hidden_base_e_saru_motion_5_node_0_position_keys,
                                                hidden_base_e_saru_motion_5_node_0_rotation_keys,
                                                hidden_base_e_saru_motion_5_node_1_position_keys,
                                                hidden_base_e_saru_motion_5_node_1_rotation_keys,
                                                hidden_base_e_saru_motion_5_node_2_position_keys,
                                                hidden_base_e_saru_motion_5_node_2_rotation_keys,
                                                hidden_base_e_saru_motion_5_node_3_rotation_keys,
                                                hidden_base_e_saru_motion_5_node_4_rotation_keys,
                                                hidden_base_e_saru_motion_5_node_5_position_keys,
                                                hidden_base_e_saru_motion_5_node_5_rotation_keys,
                                                hidden_base_e_saru_motion_5_node_6_rotation_keys,
                                                hidden_base_e_saru_motion_5_node_7_rotation_keys,
                                                hidden_base_e_saru_motion_5_node_8_position_keys,
                                                hidden_base_e_saru_motion_5_node_8_rotation_keys,
                                                hidden_base_e_saru_motion_5_node_9_rotation_keys,
                                                hidden_base_e_saru_motion_5_node_10_rotation_keys,
                                                hidden_base_e_saru_motion_5_node_11_position_keys,
                                                hidden_base_e_saru_motion_5_node_11_rotation_keys,
                                                hidden_base_e_saru_motion_5_node_12_rotation_keys,
                                                hidden_base_e_saru_motion_5_node_13_rotation_keys,
                                                hidden_base_e_saru_motion_5_node_14_rotation_keys)};

NJS_MOTION hidden_base_e_saru_motion_5 = {
#include "assets/stg23D/hidden_base_e_saru_motion_5.inc"
    hidden_base_e_saru_motion_5_fields_0(hidden_base_e_saru_motion_5_tracks)};

NJS_MKEY_F hidden_base_e_saru_motion_6_node_0_position_keys[8] = {
    ASSET_hidden_base_e_saru_motion_6_node_0_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_6_node_0_rotation_keys[8] = {
    ASSET_hidden_base_e_saru_motion_6_node_0_rotation_keys};

NJS_MDATA2 hidden_base_e_saru_motion_6_tracks[1] = {
#include "assets/stg23D/hidden_base_e_saru_motion_6_tracks.inc"
    hidden_base_e_saru_motion_6_tracks_fields_0(hidden_base_e_saru_motion_6_node_0_position_keys,
                                                hidden_base_e_saru_motion_6_node_0_rotation_keys)};

NJS_MOTION hidden_base_e_saru_motion_6 = {
#include "assets/stg23D/hidden_base_e_saru_motion_6.inc"
    hidden_base_e_saru_motion_6_fields_0(hidden_base_e_saru_motion_6_tracks)};

NJS_MKEY_F hidden_base_e_saru_motion_7_node_0_position_keys[8] = {
    ASSET_hidden_base_e_saru_motion_7_node_0_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_7_node_0_rotation_keys[8] = {
    ASSET_hidden_base_e_saru_motion_7_node_0_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_7_node_1_position_keys[8] = {
    ASSET_hidden_base_e_saru_motion_7_node_1_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_7_node_1_rotation_keys[8] = {
    ASSET_hidden_base_e_saru_motion_7_node_1_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_7_node_2_position_keys[8] = {
    ASSET_hidden_base_e_saru_motion_7_node_2_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_7_node_2_rotation_keys[8] = {
    ASSET_hidden_base_e_saru_motion_7_node_2_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_7_node_3_rotation_keys[8] = {
    ASSET_hidden_base_e_saru_motion_7_node_3_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_7_node_4_rotation_keys[8] = {
    ASSET_hidden_base_e_saru_motion_7_node_4_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_7_node_5_position_keys[8] = {
    ASSET_hidden_base_e_saru_motion_7_node_5_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_7_node_5_rotation_keys[8] = {
    ASSET_hidden_base_e_saru_motion_7_node_5_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_7_node_6_rotation_keys[8] = {
    ASSET_hidden_base_e_saru_motion_7_node_6_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_7_node_7_rotation_keys[8] = {
    ASSET_hidden_base_e_saru_motion_7_node_7_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_7_node_8_position_keys[2] = {
    ASSET_hidden_base_e_saru_motion_7_node_8_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_7_node_8_rotation_keys[8] = {
    ASSET_hidden_base_e_saru_motion_7_node_8_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_7_node_9_rotation_keys[8] = {
    ASSET_hidden_base_e_saru_motion_7_node_9_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_7_node_10_rotation_keys[8] = {
    ASSET_hidden_base_e_saru_motion_7_node_10_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_7_node_11_position_keys[2] = {
    ASSET_hidden_base_e_saru_motion_7_node_11_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_7_node_11_rotation_keys[8] = {
    ASSET_hidden_base_e_saru_motion_7_node_11_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_7_node_12_rotation_keys[8] = {
    ASSET_hidden_base_e_saru_motion_7_node_12_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_7_node_13_rotation_keys[8] = {
    ASSET_hidden_base_e_saru_motion_7_node_13_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_7_node_14_rotation_keys[8] = {
    ASSET_hidden_base_e_saru_motion_7_node_14_rotation_keys};

NJS_MDATA2 hidden_base_e_saru_motion_7_tracks[15] = {
#include "assets/stg23D/hidden_base_e_saru_motion_7_tracks.inc"
    hidden_base_e_saru_motion_7_tracks_fields_0(hidden_base_e_saru_motion_7_node_0_position_keys,
                                                hidden_base_e_saru_motion_7_node_0_rotation_keys,
                                                hidden_base_e_saru_motion_7_node_1_position_keys,
                                                hidden_base_e_saru_motion_7_node_1_rotation_keys,
                                                hidden_base_e_saru_motion_7_node_2_position_keys,
                                                hidden_base_e_saru_motion_7_node_2_rotation_keys,
                                                hidden_base_e_saru_motion_7_node_3_rotation_keys,
                                                hidden_base_e_saru_motion_7_node_4_rotation_keys,
                                                hidden_base_e_saru_motion_7_node_5_position_keys,
                                                hidden_base_e_saru_motion_7_node_5_rotation_keys,
                                                hidden_base_e_saru_motion_7_node_6_rotation_keys,
                                                hidden_base_e_saru_motion_7_node_7_rotation_keys,
                                                hidden_base_e_saru_motion_7_node_8_position_keys,
                                                hidden_base_e_saru_motion_7_node_8_rotation_keys,
                                                hidden_base_e_saru_motion_7_node_9_rotation_keys,
                                                hidden_base_e_saru_motion_7_node_10_rotation_keys,
                                                hidden_base_e_saru_motion_7_node_11_position_keys,
                                                hidden_base_e_saru_motion_7_node_11_rotation_keys,
                                                hidden_base_e_saru_motion_7_node_12_rotation_keys,
                                                hidden_base_e_saru_motion_7_node_13_rotation_keys,
                                                hidden_base_e_saru_motion_7_node_14_rotation_keys)};

NJS_MOTION hidden_base_e_saru_motion_7 = {
#include "assets/stg23D/hidden_base_e_saru_motion_7.inc"
    hidden_base_e_saru_motion_7_fields_0(hidden_base_e_saru_motion_7_tracks)};

NJS_MKEY_F hidden_base_e_saru_motion_8_node_0_position_keys[6] = {
    ASSET_hidden_base_e_saru_motion_8_node_0_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_8_node_0_rotation_keys[6] = {
    ASSET_hidden_base_e_saru_motion_8_node_0_rotation_keys};

NJS_MDATA2 hidden_base_e_saru_motion_8_tracks[1] = {
#include "assets/stg23D/hidden_base_e_saru_motion_8_tracks.inc"
    hidden_base_e_saru_motion_8_tracks_fields_0(hidden_base_e_saru_motion_8_node_0_position_keys,
                                                hidden_base_e_saru_motion_8_node_0_rotation_keys)};

NJS_MOTION hidden_base_e_saru_motion_8 = {
#include "assets/stg23D/hidden_base_e_saru_motion_8.inc"
    hidden_base_e_saru_motion_8_fields_0(hidden_base_e_saru_motion_8_tracks)};

NJS_MKEY_F hidden_base_e_saru_motion_9_node_0_position_keys[10] = {
    ASSET_hidden_base_e_saru_motion_9_node_0_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_9_node_0_rotation_keys[10] = {
    ASSET_hidden_base_e_saru_motion_9_node_0_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_9_node_1_position_keys[10] = {
    ASSET_hidden_base_e_saru_motion_9_node_1_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_9_node_1_rotation_keys[10] = {
    ASSET_hidden_base_e_saru_motion_9_node_1_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_9_node_2_position_keys[10] = {
    ASSET_hidden_base_e_saru_motion_9_node_2_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_9_node_2_rotation_keys[10] = {
    ASSET_hidden_base_e_saru_motion_9_node_2_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_9_node_3_rotation_keys[10] = {
    ASSET_hidden_base_e_saru_motion_9_node_3_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_9_node_4_rotation_keys[10] = {
    ASSET_hidden_base_e_saru_motion_9_node_4_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_9_node_5_position_keys[10] = {
    ASSET_hidden_base_e_saru_motion_9_node_5_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_9_node_5_rotation_keys[10] = {
    ASSET_hidden_base_e_saru_motion_9_node_5_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_9_node_6_rotation_keys[10] = {
    ASSET_hidden_base_e_saru_motion_9_node_6_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_9_node_7_rotation_keys[10] = {
    ASSET_hidden_base_e_saru_motion_9_node_7_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_9_node_8_position_keys[2] = {
    ASSET_hidden_base_e_saru_motion_9_node_8_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_9_node_8_rotation_keys[10] = {
    ASSET_hidden_base_e_saru_motion_9_node_8_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_9_node_9_rotation_keys[10] = {
    ASSET_hidden_base_e_saru_motion_9_node_9_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_9_node_10_rotation_keys[10] = {
    ASSET_hidden_base_e_saru_motion_9_node_10_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_9_node_11_position_keys[2] = {
    ASSET_hidden_base_e_saru_motion_9_node_11_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_9_node_11_rotation_keys[10] = {
    ASSET_hidden_base_e_saru_motion_9_node_11_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_9_node_12_rotation_keys[10] = {
    ASSET_hidden_base_e_saru_motion_9_node_12_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_9_node_13_rotation_keys[10] = {
    ASSET_hidden_base_e_saru_motion_9_node_13_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_9_node_14_rotation_keys[10] = {
    ASSET_hidden_base_e_saru_motion_9_node_14_rotation_keys};

NJS_MDATA2 hidden_base_e_saru_motion_9_tracks[15] = {
#include "assets/stg23D/hidden_base_e_saru_motion_9_tracks.inc"
    hidden_base_e_saru_motion_9_tracks_fields_0(hidden_base_e_saru_motion_9_node_0_position_keys,
                                                hidden_base_e_saru_motion_9_node_0_rotation_keys,
                                                hidden_base_e_saru_motion_9_node_1_position_keys,
                                                hidden_base_e_saru_motion_9_node_1_rotation_keys,
                                                hidden_base_e_saru_motion_9_node_2_position_keys,
                                                hidden_base_e_saru_motion_9_node_2_rotation_keys,
                                                hidden_base_e_saru_motion_9_node_3_rotation_keys,
                                                hidden_base_e_saru_motion_9_node_4_rotation_keys,
                                                hidden_base_e_saru_motion_9_node_5_position_keys,
                                                hidden_base_e_saru_motion_9_node_5_rotation_keys,
                                                hidden_base_e_saru_motion_9_node_6_rotation_keys,
                                                hidden_base_e_saru_motion_9_node_7_rotation_keys,
                                                hidden_base_e_saru_motion_9_node_8_position_keys,
                                                hidden_base_e_saru_motion_9_node_8_rotation_keys,
                                                hidden_base_e_saru_motion_9_node_9_rotation_keys,
                                                hidden_base_e_saru_motion_9_node_10_rotation_keys,
                                                hidden_base_e_saru_motion_9_node_11_position_keys,
                                                hidden_base_e_saru_motion_9_node_11_rotation_keys,
                                                hidden_base_e_saru_motion_9_node_12_rotation_keys,
                                                hidden_base_e_saru_motion_9_node_13_rotation_keys,
                                                hidden_base_e_saru_motion_9_node_14_rotation_keys)};

NJS_MOTION hidden_base_e_saru_motion_9 = {
#include "assets/stg23D/hidden_base_e_saru_motion_9.inc"
    hidden_base_e_saru_motion_9_fields_0(hidden_base_e_saru_motion_9_tracks)};

NJS_MKEY_F hidden_base_e_saru_motion_10_node_0_position_keys[6] = {
    ASSET_hidden_base_e_saru_motion_10_node_0_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_10_node_0_rotation_keys[6] = {
    ASSET_hidden_base_e_saru_motion_10_node_0_rotation_keys};

NJS_MDATA2 hidden_base_e_saru_motion_10_tracks[1] = {
#include "assets/stg23D/hidden_base_e_saru_motion_10_tracks.inc"
    hidden_base_e_saru_motion_10_tracks_fields_0(
        hidden_base_e_saru_motion_10_node_0_position_keys,
        hidden_base_e_saru_motion_10_node_0_rotation_keys)};

NJS_MOTION hidden_base_e_saru_motion_10 = {
#include "assets/stg23D/hidden_base_e_saru_motion_10.inc"
    hidden_base_e_saru_motion_10_fields_0(hidden_base_e_saru_motion_10_tracks)};

NJS_MKEY_F hidden_base_e_saru_motion_11_node_0_position_keys[9] = {
    ASSET_hidden_base_e_saru_motion_11_node_0_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_11_node_0_rotation_keys[9] = {
    ASSET_hidden_base_e_saru_motion_11_node_0_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_11_node_1_position_keys[9] = {
    ASSET_hidden_base_e_saru_motion_11_node_1_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_11_node_1_rotation_keys[9] = {
    ASSET_hidden_base_e_saru_motion_11_node_1_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_11_node_2_position_keys[9] = {
    ASSET_hidden_base_e_saru_motion_11_node_2_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_11_node_2_rotation_keys[9] = {
    ASSET_hidden_base_e_saru_motion_11_node_2_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_11_node_3_rotation_keys[9] = {
    ASSET_hidden_base_e_saru_motion_11_node_3_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_11_node_4_rotation_keys[9] = {
    ASSET_hidden_base_e_saru_motion_11_node_4_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_11_node_5_position_keys[9] = {
    ASSET_hidden_base_e_saru_motion_11_node_5_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_11_node_5_rotation_keys[9] = {
    ASSET_hidden_base_e_saru_motion_11_node_5_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_11_node_6_rotation_keys[9] = {
    ASSET_hidden_base_e_saru_motion_11_node_6_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_11_node_7_rotation_keys[9] = {
    ASSET_hidden_base_e_saru_motion_11_node_7_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_11_node_8_position_keys[2] = {
    ASSET_hidden_base_e_saru_motion_11_node_8_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_11_node_8_rotation_keys[9] = {
    ASSET_hidden_base_e_saru_motion_11_node_8_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_11_node_9_rotation_keys[9] = {
    ASSET_hidden_base_e_saru_motion_11_node_9_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_11_node_10_rotation_keys[9] = {
    ASSET_hidden_base_e_saru_motion_11_node_10_rotation_keys};

NJS_MKEY_F hidden_base_e_saru_motion_11_node_11_position_keys[2] = {
    ASSET_hidden_base_e_saru_motion_11_node_11_position_keys};

NJS_MKEY_A hidden_base_e_saru_motion_11_node_11_rotation_keys[9] = {
    ASSET_hidden_base_e_saru_motion_11_node_11_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_11_node_12_rotation_keys[9] = {
    ASSET_hidden_base_e_saru_motion_11_node_12_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_11_node_13_rotation_keys[9] = {
    ASSET_hidden_base_e_saru_motion_11_node_13_rotation_keys};

NJS_MKEY_A hidden_base_e_saru_motion_11_node_14_rotation_keys[9] = {
    ASSET_hidden_base_e_saru_motion_11_node_14_rotation_keys};

NJS_MDATA2 hidden_base_e_saru_motion_11_tracks[15] = {
#include "assets/stg23D/hidden_base_e_saru_motion_11_tracks.inc"
    hidden_base_e_saru_motion_11_tracks_fields_0(
        hidden_base_e_saru_motion_11_node_0_position_keys,
        hidden_base_e_saru_motion_11_node_0_rotation_keys,
        hidden_base_e_saru_motion_11_node_1_position_keys,
        hidden_base_e_saru_motion_11_node_1_rotation_keys,
        hidden_base_e_saru_motion_11_node_2_position_keys,
        hidden_base_e_saru_motion_11_node_2_rotation_keys,
        hidden_base_e_saru_motion_11_node_3_rotation_keys,
        hidden_base_e_saru_motion_11_node_4_rotation_keys,
        hidden_base_e_saru_motion_11_node_5_position_keys,
        hidden_base_e_saru_motion_11_node_5_rotation_keys,
        hidden_base_e_saru_motion_11_node_6_rotation_keys,
        hidden_base_e_saru_motion_11_node_7_rotation_keys,
        hidden_base_e_saru_motion_11_node_8_position_keys,
        hidden_base_e_saru_motion_11_node_8_rotation_keys,
        hidden_base_e_saru_motion_11_node_9_rotation_keys,
        hidden_base_e_saru_motion_11_node_10_rotation_keys,
        hidden_base_e_saru_motion_11_node_11_position_keys,
        hidden_base_e_saru_motion_11_node_11_rotation_keys,
        hidden_base_e_saru_motion_11_node_12_rotation_keys,
        hidden_base_e_saru_motion_11_node_13_rotation_keys,
        hidden_base_e_saru_motion_11_node_14_rotation_keys)};

NJS_MOTION hidden_base_e_saru_motion_11 = {
#include "assets/stg23D/hidden_base_e_saru_motion_11.inc"
    hidden_base_e_saru_motion_11_fields_0(hidden_base_e_saru_motion_11_tracks)};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/enemy_motion_entry_gc.h"

extern NJS_CNK_MODEL shared_e_saru_chunk_models_1;
extern NJS_CNK_MODEL shared_e_saru_chunk_models_2;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_02;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_03;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_04;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_05;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_06;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_07;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_08;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_09;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_10;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_11;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_12;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_13;
extern NJS_CNK_MODEL hidden_base_e_saru_chunk_object_model;
extern NJS_MOTION hidden_base_e_saru_motion_1;
extern NJS_MOTION hidden_base_e_saru_motion_2;
extern NJS_MOTION hidden_base_e_saru_motion_3;
extern NJS_MOTION hidden_base_e_saru_motion_5;
extern NJS_MOTION hidden_base_e_saru_motion_7;
extern NJS_MOTION hidden_base_e_saru_motion_9;
extern NJS_MOTION hidden_base_e_saru_motion_11;

CCL_INFO hidden_base_e_saru_collision_shapes[2] = {
    {0, 0, 119, 33, 0x00000400, {0.0f, 3.0f, 0.0f}, 5.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0},
    {0, 0, 113, 33, 0x00000400, {0.0f, 3.0f, 0.0f}, 5.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0},
};

NJS_CNK_MODEL *hidden_base_e_saru_chunk_model_table[16] = {
    &shared_e_saru_chunk_models_1,          &shared_e_saru_chunk_models_2,
    &saru_chunk_model_table_slot_02,        &saru_chunk_model_table_slot_03,
    &saru_chunk_model_table_slot_04,        &saru_chunk_model_table_slot_05,
    &saru_chunk_model_table_slot_06,        &saru_chunk_model_table_slot_07,
    &saru_chunk_model_table_slot_08,        &saru_chunk_model_table_slot_09,
    &saru_chunk_model_table_slot_10,        &saru_chunk_model_table_slot_11,
    &saru_chunk_model_table_slot_12,        &saru_chunk_model_table_slot_13,
    &hidden_base_e_saru_chunk_object_model, 0,
};

/* Motion entries for the monkey enemy. */
GC_GolemMotionEntry hidden_base_e_saru_gc_golem_motion_entry_records[9] = {
    {&hidden_base_e_saru_motion_1, 3, 0, 0.25f, 0.140000001f},
    {&hidden_base_e_saru_motion_2, 3, 1, 0.25f, 0.140000001f},
    {&hidden_base_e_saru_motion_11, 4, 0, 0.25f, 0.129999995f},
    {&hidden_base_e_saru_motion_3, 4, 0, 1.0f, 0.100000001f},
    {&hidden_base_e_saru_motion_3, 6, 1, 1.0f, 0.100000001f},
    {&hidden_base_e_saru_motion_5, 3, 5, 0.25f, 0.0799999982f},
    {&hidden_base_e_saru_motion_9, 4, 0, 1.0f, 0.140000001f},
    {&hidden_base_e_saru_motion_7, 5, 7, 1.0f, 0.140000001f},
    {&hidden_base_e_saru_motion_2, 4, 2, 0.25f, 0.129999995f},
};

char hidden_base_e_sarutex_texture_name[10] __attribute__((aligned(4))) = "E_SARUTEX";
char hidden_base_man_tex_texture_name_3[7] __attribute__((aligned(4))) = "ManTex";
char TobitiriTaskName[9] __attribute__((aligned(4))) = "Tobitiri";

/** Saru enemies attack with held projectiles and stage-specific bomb throws. */
#include <samt/core.h>
#include <samt/ninja/njtexture.h>

char egg_quarters_saru_all_text_2[] __attribute__((aligned(4))) = "saru_all";
char TextureNameSaruEye[] __attribute__((aligned(4))) = "saru_eye";
char egg_quarters_saru_body_text_2[] __attribute__((aligned(4))) = "saru_body";

NJS_TEXNAME egg_quarters_saru_texture_names_texture_list_names[3] = {
#include "assets/stg26D/egg_quarters_saru_texture_names_texture_list_names.inc"
    { egg_quarters_saru_texture_names_texture_list_names_fields_0(egg_quarters_saru_all_text_2) },
    { egg_quarters_saru_texture_names_texture_list_names_fields_1(TextureNameSaruEye) },
    { egg_quarters_saru_texture_names_texture_list_names_fields_2(egg_quarters_saru_body_text_2) },
};
NJS_TEXLIST egg_quarters_saru_texture_names_texture_list = {
#include "assets/stg26D/egg_quarters_saru_texture_names_texture_list.inc"
    egg_quarters_saru_texture_names_texture_list_fields_0(egg_quarters_saru_texture_names_texture_list_names)
};


#include <samt/core.h>
#include <samt/sonic/task.h>
#include <MAIN/ninja_texture_resources_local.h>


extern NJS_TEXLIST egg_quarters_saru_texture_names_texture_list;
extern task *egg_quarters_enemy_display_state_task_2;

void SaruTextureManagerDestroy(task *tp)
{
    njReleaseTextureList(& egg_quarters_saru_texture_names_texture_list );
     egg_quarters_enemy_display_state_task_2  =  NULL ;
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

extern CCL_INFO egg_quarters_e_saru_collision_shapes[2];
extern NJS_CNK_MODEL *egg_quarters_e_saru_chunk_model_table[16];
extern GC_GolemMotionEntry egg_quarters_e_saru_gc_golem_motion_entry_records[9];
extern NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_13;
extern NJS_TEXLIST egg_quarters_saru_texture_names_texture_list;
extern char egg_quarters_e_sarutex_texture_name[10];
extern char egg_quarters_man_tex_texture_name_2[7];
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
extern task *egg_quarters_enemy_display_state_task_2;

struct njmot; /* Exact tag of SDK NJS_MOTION; only its address is used here. */
extern struct njmot egg_quarters_e_saru_motion_4;
extern struct njmot egg_quarters_e_saru_motion_6;
extern struct njmot egg_quarters_e_saru_motion_8;
extern struct njmot egg_quarters_e_saru_motion_10;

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
        CCL_Init(task, &egg_quarters_e_saru_collision_shapes[1], 1, 3);
    else
        CCL_Init(task, egg_quarters_e_saru_collision_shapes, 1, 3);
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
    enemy->motions = (Motion *)egg_quarters_e_saru_gc_golem_motion_entry_records;
    if (work->variant == 0) {
        enemy->model = &egg_quarters_e_saru_chunk_object_13;
        enemy->nextAnimation = 0;
        LoadEnemyBombTextures();
    } else {
        enemy->model = &egg_quarters_e_saru_chunk_object_13;
        enemy->nextAnimation = 0;
    }
    EnemyUpdateAnimation(&enemy->frame);
    enemy->flags |= 4;
    task->auxiliary = 0;
    if (!egg_quarters_enemy_display_state_task_2) {
        LoadNamedTextureList(egg_quarters_e_sarutex_texture_name, &egg_quarters_saru_texture_names_texture_list);
        egg_quarters_enemy_display_state_task_2 =
            CreateElementalTask(IM_NONE, LEV_0, SaruTextureManagerUpdate, egg_quarters_man_tex_texture_name_2);
        egg_quarters_enemy_display_state_task_2->dest = SaruTextureManagerDestroy;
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
        CreateEnemyFragmentGroup(work, egg_quarters_e_saru_chunk_model_table, &egg_quarters_saru_texture_names_texture_list);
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
            CreateHeldEnemyBall(player, &egg_quarters_e_saru_chunk_object_13, &egg_quarters_saru_texture_names_texture_list, &scale, &position);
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
            attachment = &egg_quarters_e_saru_motion_4;
            break;
        case 6:
            attachment = &egg_quarters_e_saru_motion_8;
            break;
        case 7:
            attachment = &egg_quarters_e_saru_motion_6;
            break;
        case 2:
            attachment = &egg_quarters_e_saru_motion_10;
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
    njSetTexture(&egg_quarters_saru_texture_names_texture_list);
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

#include "assets/stg26D/e_saru_assets_runtime_records.inc"
#include "assets/stg26D/e_saru_assets.inc"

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
extern NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_2_sibling;
extern Sint16 shared_e_saru_signed_halfwords_1[160];
extern CnkNormalStream14 shared_e_saru_cnk_normal_stream14_records_1;
extern NJS_CNK_MODEL shared_e_saru_chunk_models_2;
extern NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_1_child;

CnkNormalStream39 shared_e_saru_cnk_normal_stream39_records = {
    ASSET_shared_e_saru_cnk_normal_stream39_records};

NJS_CNK_MODEL shared_e_saru_chunk_models_1 = {
#include "assets/stg26D/shared_e_saru_chunk_models_1.inc"
    shared_e_saru_chunk_models_1_fields_0((Sint32 *)&shared_e_saru_cnk_normal_stream39_records,
                                          shared_scene_mesh_hierarchy_signed_halfwords)};

NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_2_sibling = {
#include "assets/stg26D/egg_quarters_e_saru_chunk_object_2_sibling.inc"
    egg_quarters_e_saru_chunk_object_2_sibling_fields_0(&shared_e_saru_chunk_models_1, NULL, NULL)};

Sint16 shared_e_saru_signed_halfwords_1[160] = {ASSET_shared_e_saru_signed_halfwords_1};

CnkNormalStream14 shared_e_saru_cnk_normal_stream14_records_1 = {
    ASSET_shared_e_saru_cnk_normal_stream14_records_1};

NJS_CNK_MODEL shared_e_saru_chunk_models_2 = {
#include "assets/stg26D/shared_e_saru_chunk_models_2.inc"
    shared_e_saru_chunk_models_2_fields_0((Sint32 *)&shared_e_saru_cnk_normal_stream14_records_1,
                                          shared_e_saru_signed_halfwords_1)};

NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_1_child = {
#include "assets/stg26D/egg_quarters_e_saru_chunk_object_1_child.inc"
    egg_quarters_e_saru_chunk_object_1_child_fields_0(&shared_e_saru_chunk_models_2, NULL, NULL)};

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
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
extern Sint16 egg_quarters_e_saru_chunk_object_1_model_polygon_list[60];

/* Original stg26D .data0x107B98: polygons */
Sint16 egg_quarters_e_saru_chunk_object_1_model_polygon_list[60] = {
    ASSET_egg_quarters_e_saru_chunk_object_1_model_polygon_list};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
size_assert(CnkNormalStream11, 276);
size_assert(CnkNormalStream12, 300);
size_assert(CnkNormalStream14, 348);
size_assert(CnkNormalStream22, 540);
size_assert(CnkNormalStream39, 948);
size_assert(CnkNormalStream6, 156);
extern NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_2_sibling;
extern NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_1_child;
extern Sint16 egg_quarters_e_saru_chunk_object_1_model_polygon_list[60];
extern CnkNormalStream6 egg_quarters_e_saru_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_1_model;
extern NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_1;
extern Sint16 egg_quarters_e_saru_chunk_object_2_model_polygons[54];
extern CnkNormalStream6 egg_quarters_e_saru_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_2_model;
extern NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_2;
extern Sint16 egg_quarters_e_saru_chunk_object_3_model_polygons[160];
extern CnkNormalStream14 egg_quarters_e_saru_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_3_model;
extern NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_3;

CnkNormalStream6 egg_quarters_e_saru_chunk_object_1_model_vertices = {
    ASSET_egg_quarters_e_saru_chunk_object_1_model_vertices};

NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_1_model = {
#include "assets/stg26D/egg_quarters_e_saru_chunk_object_1_model.inc"
    egg_quarters_e_saru_chunk_object_1_model_fields_0(
        (Sint32 *)&egg_quarters_e_saru_chunk_object_1_model_vertices,
        egg_quarters_e_saru_chunk_object_1_model_polygon_list)};

NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_1 = {
#include "assets/stg26D/egg_quarters_e_saru_chunk_object_1.inc"
    egg_quarters_e_saru_chunk_object_1_fields_0(&egg_quarters_e_saru_chunk_object_1_model,
                                                &egg_quarters_e_saru_chunk_object_1_child, NULL)};

Sint16 egg_quarters_e_saru_chunk_object_2_model_polygons[54] = {
    ASSET_egg_quarters_e_saru_chunk_object_2_model_polygons};

CnkNormalStream6 egg_quarters_e_saru_chunk_object_2_model_vertices = {
    ASSET_egg_quarters_e_saru_chunk_object_2_model_vertices};

NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_2_model = {
#include "assets/stg26D/egg_quarters_e_saru_chunk_object_2_model.inc"
    egg_quarters_e_saru_chunk_object_2_model_fields_0(
        (Sint32 *)&egg_quarters_e_saru_chunk_object_2_model_vertices,
        egg_quarters_e_saru_chunk_object_2_model_polygons)};

NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_2 = {
#include "assets/stg26D/egg_quarters_e_saru_chunk_object_2.inc"
    egg_quarters_e_saru_chunk_object_2_fields_0(&egg_quarters_e_saru_chunk_object_2_model,
                                                &egg_quarters_e_saru_chunk_object_1,
                                                &egg_quarters_e_saru_chunk_object_2_sibling)};

Sint16 egg_quarters_e_saru_chunk_object_3_model_polygons[160] = {
    ASSET_egg_quarters_e_saru_chunk_object_3_model_polygons};

CnkNormalStream14 egg_quarters_e_saru_chunk_object_3_model_vertices = {
    ASSET_egg_quarters_e_saru_chunk_object_3_model_vertices};

NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_3_model = {
#include "assets/stg26D/egg_quarters_e_saru_chunk_object_3_model.inc"
    egg_quarters_e_saru_chunk_object_3_model_fields_0(
        (Sint32 *)&egg_quarters_e_saru_chunk_object_3_model_vertices,
        egg_quarters_e_saru_chunk_object_3_model_polygons)};

NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_3 = {
#include "assets/stg26D/egg_quarters_e_saru_chunk_object_3.inc"
    egg_quarters_e_saru_chunk_object_3_fields_0(&egg_quarters_e_saru_chunk_object_3_model, NULL,
                                                NULL)};

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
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
extern Sint16 egg_quarters_e_saru_chunk_object_4_model_polygon_list[60];

/* Original stg26D .data0x108140: polygons */
Sint16 egg_quarters_e_saru_chunk_object_4_model_polygon_list[60] = {
    ASSET_egg_quarters_e_saru_chunk_object_4_model_polygon_list};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
size_assert(CnkNormalStream11, 276);
size_assert(CnkNormalStream12, 300);
size_assert(CnkNormalStream14, 348);
size_assert(CnkNormalStream22, 540);
size_assert(CnkNormalStream39, 948);
size_assert(CnkNormalStream6, 156);
extern NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_2;
extern NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_3;
extern Sint16 egg_quarters_e_saru_chunk_object_4_model_polygon_list[60];
extern CnkNormalStream6 egg_quarters_e_saru_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_4_model;
extern NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_4;
extern Sint16 egg_quarters_e_saru_chunk_object_5_model_polygons[54];
extern CnkNormalStream6 egg_quarters_e_saru_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_5_model;
extern NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_5;
extern Sint16 egg_quarters_e_saru_chunk_object_6_model_polygons[146];
extern CnkNormalStream11 egg_quarters_e_saru_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_6_model;
extern NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_6;
extern Sint16 egg_quarters_e_saru_chunk_object_7_model_polygons[64];
extern CnkNormalStream6 egg_quarters_e_saru_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_7_model;
extern NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_7;

CnkNormalStream6 egg_quarters_e_saru_chunk_object_4_model_vertices = {
    ASSET_egg_quarters_e_saru_chunk_object_4_model_vertices};

NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_4_model = {
#include "assets/stg26D/egg_quarters_e_saru_chunk_object_4_model.inc"
    egg_quarters_e_saru_chunk_object_4_model_fields_0(
        (Sint32 *)&egg_quarters_e_saru_chunk_object_4_model_vertices,
        egg_quarters_e_saru_chunk_object_4_model_polygon_list)};

NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_4 = {
#include "assets/stg26D/egg_quarters_e_saru_chunk_object_4.inc"
    egg_quarters_e_saru_chunk_object_4_fields_0(&egg_quarters_e_saru_chunk_object_4_model,
                                                &egg_quarters_e_saru_chunk_object_3, NULL)};

Sint16 egg_quarters_e_saru_chunk_object_5_model_polygons[54] = {
    ASSET_egg_quarters_e_saru_chunk_object_5_model_polygons};

CnkNormalStream6 egg_quarters_e_saru_chunk_object_5_model_vertices = {
    ASSET_egg_quarters_e_saru_chunk_object_5_model_vertices};

NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_5_model = {
#include "assets/stg26D/egg_quarters_e_saru_chunk_object_5_model.inc"
    egg_quarters_e_saru_chunk_object_5_model_fields_0(
        (Sint32 *)&egg_quarters_e_saru_chunk_object_5_model_vertices,
        egg_quarters_e_saru_chunk_object_5_model_polygons)};

NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_5 = {
#include "assets/stg26D/egg_quarters_e_saru_chunk_object_5.inc"
    egg_quarters_e_saru_chunk_object_5_fields_0(&egg_quarters_e_saru_chunk_object_5_model,
                                                &egg_quarters_e_saru_chunk_object_4,
                                                &egg_quarters_e_saru_chunk_object_2)};

Sint16 egg_quarters_e_saru_chunk_object_6_model_polygons[146] = {
    ASSET_egg_quarters_e_saru_chunk_object_6_model_polygons};

CnkNormalStream11 egg_quarters_e_saru_chunk_object_6_model_vertices = {
    ASSET_egg_quarters_e_saru_chunk_object_6_model_vertices};

NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_6_model = {
#include "assets/stg26D/egg_quarters_e_saru_chunk_object_6_model.inc"
    egg_quarters_e_saru_chunk_object_6_model_fields_0(
        (Sint32 *)&egg_quarters_e_saru_chunk_object_6_model_vertices,
        egg_quarters_e_saru_chunk_object_6_model_polygons)};

NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_6 = {
#include "assets/stg26D/egg_quarters_e_saru_chunk_object_6.inc"
    egg_quarters_e_saru_chunk_object_6_fields_0(&egg_quarters_e_saru_chunk_object_6_model, NULL,
                                                NULL)};

Sint16 egg_quarters_e_saru_chunk_object_7_model_polygons[64] = {
    ASSET_egg_quarters_e_saru_chunk_object_7_model_polygons};

CnkNormalStream6 egg_quarters_e_saru_chunk_object_7_model_vertices = {
    ASSET_egg_quarters_e_saru_chunk_object_7_model_vertices};

NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_7_model = {
#include "assets/stg26D/egg_quarters_e_saru_chunk_object_7_model.inc"
    egg_quarters_e_saru_chunk_object_7_model_fields_0(
        (Sint32 *)&egg_quarters_e_saru_chunk_object_7_model_vertices,
        egg_quarters_e_saru_chunk_object_7_model_polygons)};

NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_7 = {
#include "assets/stg26D/egg_quarters_e_saru_chunk_object_7.inc"
    egg_quarters_e_saru_chunk_object_7_fields_0(&egg_quarters_e_saru_chunk_object_7_model,
                                                &egg_quarters_e_saru_chunk_object_6, NULL)};

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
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
extern Sint16 egg_quarters_e_saru_chunk_object_8_model_polygon_list[40];

/* Original stg26D .data0x1087F0: polygons */
Sint16 egg_quarters_e_saru_chunk_object_8_model_polygon_list[40] = {
    ASSET_egg_quarters_e_saru_chunk_object_8_model_polygon_list};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
size_assert(CnkNormalStream11, 276);
size_assert(CnkNormalStream12, 300);
size_assert(CnkNormalStream14, 348);
size_assert(CnkNormalStream22, 540);
size_assert(CnkNormalStream39, 948);
size_assert(CnkNormalStream6, 156);
extern NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_5;
extern NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_7;
extern Sint16 egg_quarters_e_saru_chunk_object_8_model_polygon_list[40];
extern CnkNormalStream6 egg_quarters_e_saru_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_8_model;
extern NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_8;
extern Sint16 egg_quarters_e_saru_chunk_object_9_model_polygons[146];
extern CnkNormalStream11 egg_quarters_e_saru_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_9_model;
extern NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_9;
extern Sint16 egg_quarters_e_saru_chunk_object_10_model_polygons[64];
extern CnkNormalStream6 egg_quarters_e_saru_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_10_model;
extern NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_10;

CnkNormalStream6 egg_quarters_e_saru_chunk_object_8_model_vertices = {
    ASSET_egg_quarters_e_saru_chunk_object_8_model_vertices};

NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_8_model = {
#include "assets/stg26D/egg_quarters_e_saru_chunk_object_8_model.inc"
    egg_quarters_e_saru_chunk_object_8_model_fields_0(
        (Sint32 *)&egg_quarters_e_saru_chunk_object_8_model_vertices,
        egg_quarters_e_saru_chunk_object_8_model_polygon_list)};

NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_8 = {
#include "assets/stg26D/egg_quarters_e_saru_chunk_object_8.inc"
    egg_quarters_e_saru_chunk_object_8_fields_0(&egg_quarters_e_saru_chunk_object_8_model,
                                                &egg_quarters_e_saru_chunk_object_7,
                                                &egg_quarters_e_saru_chunk_object_5)};

Sint16 egg_quarters_e_saru_chunk_object_9_model_polygons[146] = {
    ASSET_egg_quarters_e_saru_chunk_object_9_model_polygons};

CnkNormalStream11 egg_quarters_e_saru_chunk_object_9_model_vertices = {
    ASSET_egg_quarters_e_saru_chunk_object_9_model_vertices};

NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_9_model = {
#include "assets/stg26D/egg_quarters_e_saru_chunk_object_9_model.inc"
    egg_quarters_e_saru_chunk_object_9_model_fields_0(
        (Sint32 *)&egg_quarters_e_saru_chunk_object_9_model_vertices,
        egg_quarters_e_saru_chunk_object_9_model_polygons)};

NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_9 = {
#include "assets/stg26D/egg_quarters_e_saru_chunk_object_9.inc"
    egg_quarters_e_saru_chunk_object_9_fields_0(&egg_quarters_e_saru_chunk_object_9_model, NULL,
                                                NULL)};

Sint16 egg_quarters_e_saru_chunk_object_10_model_polygons[64] = {
    ASSET_egg_quarters_e_saru_chunk_object_10_model_polygons};

CnkNormalStream6 egg_quarters_e_saru_chunk_object_10_model_vertices = {
    ASSET_egg_quarters_e_saru_chunk_object_10_model_vertices};

NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_10_model = {
#include "assets/stg26D/egg_quarters_e_saru_chunk_object_10_model.inc"
    egg_quarters_e_saru_chunk_object_10_model_fields_0(
        (Sint32 *)&egg_quarters_e_saru_chunk_object_10_model_vertices,
        egg_quarters_e_saru_chunk_object_10_model_polygons)};

NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_10 = {
#include "assets/stg26D/egg_quarters_e_saru_chunk_object_10.inc"
    egg_quarters_e_saru_chunk_object_10_fields_0(&egg_quarters_e_saru_chunk_object_10_model,
                                                 &egg_quarters_e_saru_chunk_object_9, NULL)};

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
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
extern Sint16 egg_quarters_e_saru_chunk_object_11_model_polygon_list[40];

/* Original stg26D .data0x108D20: polygons */
Sint16 egg_quarters_e_saru_chunk_object_11_model_polygon_list[40] = {
    ASSET_egg_quarters_e_saru_chunk_object_11_model_polygon_list};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

size_assert(CnkNormalStream6, 156);
size_assert(CnkNormalStream22, 540);
size_assert(CnkNormalStream12, 300);
extern NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_8;
extern NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_10;
extern Sint16 egg_quarters_e_saru_chunk_object_11_model_polygon_list[40];

CnkNormalStream6 egg_quarters_e_saru_chunk_object_11_model_vertices = {
    ASSET_egg_quarters_e_saru_chunk_object_11_model_vertices};

NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_11_model = {
#include "assets/stg26D/egg_quarters_e_saru_chunk_object_11_model.inc"
    egg_quarters_e_saru_chunk_object_11_model_fields_0(
        (Sint32 *)&egg_quarters_e_saru_chunk_object_11_model_vertices,
        egg_quarters_e_saru_chunk_object_11_model_polygon_list)};

NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_11 = {
#include "assets/stg26D/egg_quarters_e_saru_chunk_object_11.inc"
    egg_quarters_e_saru_chunk_object_11_fields_0(&egg_quarters_e_saru_chunk_object_11_model,
                                                 &egg_quarters_e_saru_chunk_object_10,
                                                 &egg_quarters_e_saru_chunk_object_8)};

Sint16 egg_quarters_e_saru_chunk_object_12_model_polygons[170] = {
    ASSET_egg_quarters_e_saru_chunk_object_12_model_polygons};

CnkNormalStream22 egg_quarters_e_saru_chunk_object_12_model_vertices = {
    ASSET_egg_quarters_e_saru_chunk_object_12_model_vertices};

NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_12_model = {
#include "assets/stg26D/egg_quarters_e_saru_chunk_object_12_model.inc"
    egg_quarters_e_saru_chunk_object_12_model_fields_0(
        (Sint32 *)&egg_quarters_e_saru_chunk_object_12_model_vertices,
        egg_quarters_e_saru_chunk_object_12_model_polygons)};

NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_12 = {
#include "assets/stg26D/egg_quarters_e_saru_chunk_object_12.inc"
    egg_quarters_e_saru_chunk_object_12_fields_0(&egg_quarters_e_saru_chunk_object_12_model, NULL,
                                                 &egg_quarters_e_saru_chunk_object_11)};

Sint16 egg_quarters_e_saru_chunk_object_13_model_polygons[126] = {
    ASSET_egg_quarters_e_saru_chunk_object_13_model_polygons};

CnkNormalStream12 egg_quarters_e_saru_chunk_object_13_model_vertices = {
    ASSET_egg_quarters_e_saru_chunk_object_13_model_vertices};

NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_13_model = {
#include "assets/stg26D/egg_quarters_e_saru_chunk_object_13_model.inc"
    egg_quarters_e_saru_chunk_object_13_model_fields_0(
        (Sint32 *)&egg_quarters_e_saru_chunk_object_13_model_vertices,
        egg_quarters_e_saru_chunk_object_13_model_polygons)};

NJS_CNK_OBJECT egg_quarters_e_saru_chunk_object_13 = {
#include "assets/stg26D/egg_quarters_e_saru_chunk_object_13.inc"
    egg_quarters_e_saru_chunk_object_13_fields_0(&egg_quarters_e_saru_chunk_object_13_model,
                                                 &egg_quarters_e_saru_chunk_object_12, NULL)};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_1[3] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_1};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_1[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_1};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_2[3] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_2};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_2[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_2};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_3[3] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_3};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_3[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_3};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_4[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_4};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_5[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_5};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_4[3] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_4};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_6[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_6};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_7[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_7};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_8[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_8};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_5[2] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_5};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_9[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_9};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_10[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_10};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_11[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_11};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_6[2] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_6};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_12[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_12};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_13[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_13};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_14[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_14};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_15[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_15};

NJS_MDATA2 egg_quarters_e_saru_motion_1_tracks[15] = {
#include "assets/stg26D/egg_quarters_e_saru_motion_1_tracks.inc"
    egg_quarters_e_saru_motion_1_tracks_fields_0(
        egg_quarters_kyoko_animation_models_float_keys_1,
        egg_quarters_kyoko_animation_models_angle_keys_1,
        egg_quarters_kyoko_animation_models_float_keys_2,
        egg_quarters_kyoko_animation_models_angle_keys_2,
        egg_quarters_kyoko_animation_models_float_keys_3,
        egg_quarters_kyoko_animation_models_angle_keys_3,
        egg_quarters_kyoko_animation_models_angle_keys_4,
        egg_quarters_kyoko_animation_models_angle_keys_5,
        egg_quarters_kyoko_animation_models_float_keys_4,
        egg_quarters_kyoko_animation_models_angle_keys_6,
        egg_quarters_kyoko_animation_models_angle_keys_7,
        egg_quarters_kyoko_animation_models_angle_keys_8,
        egg_quarters_kyoko_animation_models_float_keys_5,
        egg_quarters_kyoko_animation_models_angle_keys_9,
        egg_quarters_kyoko_animation_models_angle_keys_10,
        egg_quarters_kyoko_animation_models_angle_keys_11,
        egg_quarters_kyoko_animation_models_float_keys_6,
        egg_quarters_kyoko_animation_models_angle_keys_12,
        egg_quarters_kyoko_animation_models_angle_keys_13,
        egg_quarters_kyoko_animation_models_angle_keys_14,
        egg_quarters_kyoko_animation_models_angle_keys_15)};

NJS_MOTION egg_quarters_e_saru_motion_1 = {
#include "assets/stg26D/egg_quarters_e_saru_motion_1.inc"
    egg_quarters_e_saru_motion_1_fields_0(egg_quarters_e_saru_motion_1_tracks)};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_7[3] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_7};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_16[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_16};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_8[3] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_8};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_17[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_17};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_9[3] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_9};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_18[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_18};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_19[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_19};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_20[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_20};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_10[3] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_10};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_21[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_21};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_22[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_22};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_23[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_23};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_11[2] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_11};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_24[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_24};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_25[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_25};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_26[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_26};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_12[2] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_12};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_27[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_27};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_28[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_28};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_29[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_29};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_30[3] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_30};

NJS_MDATA2 egg_quarters_e_saru_motion_2_tracks[15] = {
#include "assets/stg26D/egg_quarters_e_saru_motion_2_tracks.inc"
    egg_quarters_e_saru_motion_2_tracks_fields_0(
        egg_quarters_kyoko_animation_models_float_keys_7,
        egg_quarters_kyoko_animation_models_angle_keys_16,
        egg_quarters_kyoko_animation_models_float_keys_8,
        egg_quarters_kyoko_animation_models_angle_keys_17,
        egg_quarters_kyoko_animation_models_float_keys_9,
        egg_quarters_kyoko_animation_models_angle_keys_18,
        egg_quarters_kyoko_animation_models_angle_keys_19,
        egg_quarters_kyoko_animation_models_angle_keys_20,
        egg_quarters_kyoko_animation_models_float_keys_10,
        egg_quarters_kyoko_animation_models_angle_keys_21,
        egg_quarters_kyoko_animation_models_angle_keys_22,
        egg_quarters_kyoko_animation_models_angle_keys_23,
        egg_quarters_kyoko_animation_models_float_keys_11,
        egg_quarters_kyoko_animation_models_angle_keys_24,
        egg_quarters_kyoko_animation_models_angle_keys_25,
        egg_quarters_kyoko_animation_models_angle_keys_26,
        egg_quarters_kyoko_animation_models_float_keys_12,
        egg_quarters_kyoko_animation_models_angle_keys_27,
        egg_quarters_kyoko_animation_models_angle_keys_28,
        egg_quarters_kyoko_animation_models_angle_keys_29,
        egg_quarters_kyoko_animation_models_angle_keys_30)};

NJS_MOTION egg_quarters_e_saru_motion_2 = {
#include "assets/stg26D/egg_quarters_e_saru_motion_2.inc"
    egg_quarters_e_saru_motion_2_fields_0(egg_quarters_e_saru_motion_2_tracks)};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_13[5] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_13};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_31[5] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_31};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_14[5] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_14};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_32[5] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_32};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_15[5] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_15};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_33[5] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_33};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_34[5] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_34};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_35[5] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_35};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_16[5] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_16};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_36[5] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_36};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_37[5] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_37};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_38[5] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_38};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_17[2] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_17};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_39[5] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_39};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_40[5] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_40};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_41[5] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_41};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_18[2] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_18};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_42[5] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_42};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_43[5] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_43};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_44[5] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_44};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_45[5] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_45};

NJS_MDATA2 egg_quarters_e_saru_motion_3_tracks[15] = {
#include "assets/stg26D/egg_quarters_e_saru_motion_3_tracks.inc"
    egg_quarters_e_saru_motion_3_tracks_fields_0(
        egg_quarters_kyoko_animation_models_float_keys_13,
        egg_quarters_kyoko_animation_models_angle_keys_31,
        egg_quarters_kyoko_animation_models_float_keys_14,
        egg_quarters_kyoko_animation_models_angle_keys_32,
        egg_quarters_kyoko_animation_models_float_keys_15,
        egg_quarters_kyoko_animation_models_angle_keys_33,
        egg_quarters_kyoko_animation_models_angle_keys_34,
        egg_quarters_kyoko_animation_models_angle_keys_35,
        egg_quarters_kyoko_animation_models_float_keys_16,
        egg_quarters_kyoko_animation_models_angle_keys_36,
        egg_quarters_kyoko_animation_models_angle_keys_37,
        egg_quarters_kyoko_animation_models_angle_keys_38,
        egg_quarters_kyoko_animation_models_float_keys_17,
        egg_quarters_kyoko_animation_models_angle_keys_39,
        egg_quarters_kyoko_animation_models_angle_keys_40,
        egg_quarters_kyoko_animation_models_angle_keys_41,
        egg_quarters_kyoko_animation_models_float_keys_18,
        egg_quarters_kyoko_animation_models_angle_keys_42,
        egg_quarters_kyoko_animation_models_angle_keys_43,
        egg_quarters_kyoko_animation_models_angle_keys_44,
        egg_quarters_kyoko_animation_models_angle_keys_45)};

NJS_MOTION egg_quarters_e_saru_motion_3 = {
#include "assets/stg26D/egg_quarters_e_saru_motion_3.inc"
    egg_quarters_e_saru_motion_3_fields_0(egg_quarters_e_saru_motion_3_tracks)};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_19[4] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_19};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_46[4] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_46};

NJS_MDATA2 egg_quarters_e_saru_motion_4_tracks[1] = {
#include "assets/stg26D/egg_quarters_e_saru_motion_4_tracks.inc"
    egg_quarters_e_saru_motion_4_tracks_fields_0(
        egg_quarters_kyoko_animation_models_float_keys_19,
        egg_quarters_kyoko_animation_models_angle_keys_46)};

NJS_MOTION egg_quarters_e_saru_motion_4 = {
#include "assets/stg26D/egg_quarters_e_saru_motion_4.inc"
    egg_quarters_e_saru_motion_4_fields_0(egg_quarters_e_saru_motion_4_tracks)};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_20[4] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_20};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_47[4] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_47};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_21[4] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_21};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_48[4] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_48};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_22[4] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_22};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_49[4] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_49};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_50[4] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_50};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_51[4] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_51};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_23[4] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_23};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_52[4] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_52};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_53[4] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_53};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_54[4] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_54};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_24[2] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_24};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_55[4] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_55};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_56[4] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_56};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_57[4] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_57};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_25[2] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_25};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_58[4] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_58};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_59[4] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_59};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_60[4] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_60};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_61[4] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_61};

NJS_MDATA2 egg_quarters_e_saru_motion_5_tracks[15] = {
#include "assets/stg26D/egg_quarters_e_saru_motion_5_tracks.inc"
    egg_quarters_e_saru_motion_5_tracks_fields_0(
        egg_quarters_kyoko_animation_models_float_keys_20,
        egg_quarters_kyoko_animation_models_angle_keys_47,
        egg_quarters_kyoko_animation_models_float_keys_21,
        egg_quarters_kyoko_animation_models_angle_keys_48,
        egg_quarters_kyoko_animation_models_float_keys_22,
        egg_quarters_kyoko_animation_models_angle_keys_49,
        egg_quarters_kyoko_animation_models_angle_keys_50,
        egg_quarters_kyoko_animation_models_angle_keys_51,
        egg_quarters_kyoko_animation_models_float_keys_23,
        egg_quarters_kyoko_animation_models_angle_keys_52,
        egg_quarters_kyoko_animation_models_angle_keys_53,
        egg_quarters_kyoko_animation_models_angle_keys_54,
        egg_quarters_kyoko_animation_models_float_keys_24,
        egg_quarters_kyoko_animation_models_angle_keys_55,
        egg_quarters_kyoko_animation_models_angle_keys_56,
        egg_quarters_kyoko_animation_models_angle_keys_57,
        egg_quarters_kyoko_animation_models_float_keys_25,
        egg_quarters_kyoko_animation_models_angle_keys_58,
        egg_quarters_kyoko_animation_models_angle_keys_59,
        egg_quarters_kyoko_animation_models_angle_keys_60,
        egg_quarters_kyoko_animation_models_angle_keys_61)};

NJS_MOTION egg_quarters_e_saru_motion_5 = {
#include "assets/stg26D/egg_quarters_e_saru_motion_5.inc"
    egg_quarters_e_saru_motion_5_fields_0(egg_quarters_e_saru_motion_5_tracks)};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_26[8] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_26};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_62[8] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_62};

NJS_MDATA2 egg_quarters_e_saru_motion_6_tracks[1] = {
#include "assets/stg26D/egg_quarters_e_saru_motion_6_tracks.inc"
    egg_quarters_e_saru_motion_6_tracks_fields_0(
        egg_quarters_kyoko_animation_models_float_keys_26,
        egg_quarters_kyoko_animation_models_angle_keys_62)};

NJS_MOTION egg_quarters_e_saru_motion_6 = {
#include "assets/stg26D/egg_quarters_e_saru_motion_6.inc"
    egg_quarters_e_saru_motion_6_fields_0(egg_quarters_e_saru_motion_6_tracks)};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_27[8] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_27};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_63[8] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_63};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_28[8] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_28};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_64[8] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_64};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_29[8] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_29};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_65[8] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_65};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_66[8] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_66};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_67[8] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_67};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_30[8] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_30};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_68[8] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_68};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_69[8] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_69};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_70[8] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_70};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_31[2] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_31};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_71[8] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_71};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_72[8] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_72};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_73[8] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_73};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_32[2] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_32};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_74[8] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_74};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_75[8] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_75};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_76[8] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_76};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_77[8] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_77};

NJS_MDATA2 egg_quarters_e_saru_motion_7_tracks[15] = {
#include "assets/stg26D/egg_quarters_e_saru_motion_7_tracks.inc"
    egg_quarters_e_saru_motion_7_tracks_fields_0(
        egg_quarters_kyoko_animation_models_float_keys_27,
        egg_quarters_kyoko_animation_models_angle_keys_63,
        egg_quarters_kyoko_animation_models_float_keys_28,
        egg_quarters_kyoko_animation_models_angle_keys_64,
        egg_quarters_kyoko_animation_models_float_keys_29,
        egg_quarters_kyoko_animation_models_angle_keys_65,
        egg_quarters_kyoko_animation_models_angle_keys_66,
        egg_quarters_kyoko_animation_models_angle_keys_67,
        egg_quarters_kyoko_animation_models_float_keys_30,
        egg_quarters_kyoko_animation_models_angle_keys_68,
        egg_quarters_kyoko_animation_models_angle_keys_69,
        egg_quarters_kyoko_animation_models_angle_keys_70,
        egg_quarters_kyoko_animation_models_float_keys_31,
        egg_quarters_kyoko_animation_models_angle_keys_71,
        egg_quarters_kyoko_animation_models_angle_keys_72,
        egg_quarters_kyoko_animation_models_angle_keys_73,
        egg_quarters_kyoko_animation_models_float_keys_32,
        egg_quarters_kyoko_animation_models_angle_keys_74,
        egg_quarters_kyoko_animation_models_angle_keys_75,
        egg_quarters_kyoko_animation_models_angle_keys_76,
        egg_quarters_kyoko_animation_models_angle_keys_77)};

NJS_MOTION egg_quarters_e_saru_motion_7 = {
#include "assets/stg26D/egg_quarters_e_saru_motion_7.inc"
    egg_quarters_e_saru_motion_7_fields_0(egg_quarters_e_saru_motion_7_tracks)};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_33[6] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_33};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_78[6] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_78};

NJS_MDATA2 egg_quarters_e_saru_motion_8_tracks[1] = {
#include "assets/stg26D/egg_quarters_e_saru_motion_8_tracks.inc"
    egg_quarters_e_saru_motion_8_tracks_fields_0(
        egg_quarters_kyoko_animation_models_float_keys_33,
        egg_quarters_kyoko_animation_models_angle_keys_78)};

NJS_MOTION egg_quarters_e_saru_motion_8 = {
#include "assets/stg26D/egg_quarters_e_saru_motion_8.inc"
    egg_quarters_e_saru_motion_8_fields_0(egg_quarters_e_saru_motion_8_tracks)};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_34[10] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_34};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_79[10] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_79};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_35[10] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_35};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_80[10] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_80};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_36[10] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_36};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_81[10] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_81};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_82[10] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_82};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_83[10] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_83};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_37[10] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_37};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_84[10] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_84};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_85[10] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_85};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_86[10] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_86};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_38[2] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_38};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_87[10] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_87};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_88[10] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_88};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_89[10] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_89};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_39[2] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_39};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_90[10] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_90};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_91[10] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_91};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_92[10] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_92};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_93[10] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_93};

NJS_MDATA2 egg_quarters_e_saru_motion_9_tracks[15] = {
#include "assets/stg26D/egg_quarters_e_saru_motion_9_tracks.inc"
    egg_quarters_e_saru_motion_9_tracks_fields_0(
        egg_quarters_kyoko_animation_models_float_keys_34,
        egg_quarters_kyoko_animation_models_angle_keys_79,
        egg_quarters_kyoko_animation_models_float_keys_35,
        egg_quarters_kyoko_animation_models_angle_keys_80,
        egg_quarters_kyoko_animation_models_float_keys_36,
        egg_quarters_kyoko_animation_models_angle_keys_81,
        egg_quarters_kyoko_animation_models_angle_keys_82,
        egg_quarters_kyoko_animation_models_angle_keys_83,
        egg_quarters_kyoko_animation_models_float_keys_37,
        egg_quarters_kyoko_animation_models_angle_keys_84,
        egg_quarters_kyoko_animation_models_angle_keys_85,
        egg_quarters_kyoko_animation_models_angle_keys_86,
        egg_quarters_kyoko_animation_models_float_keys_38,
        egg_quarters_kyoko_animation_models_angle_keys_87,
        egg_quarters_kyoko_animation_models_angle_keys_88,
        egg_quarters_kyoko_animation_models_angle_keys_89,
        egg_quarters_kyoko_animation_models_float_keys_39,
        egg_quarters_kyoko_animation_models_angle_keys_90,
        egg_quarters_kyoko_animation_models_angle_keys_91,
        egg_quarters_kyoko_animation_models_angle_keys_92,
        egg_quarters_kyoko_animation_models_angle_keys_93)};

NJS_MOTION egg_quarters_e_saru_motion_9 = {
#include "assets/stg26D/egg_quarters_e_saru_motion_9.inc"
    egg_quarters_e_saru_motion_9_fields_0(egg_quarters_e_saru_motion_9_tracks)};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_40[6] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_40};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_94[6] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_94};

NJS_MDATA2 egg_quarters_e_saru_motion_10_tracks[1] = {
#include "assets/stg26D/egg_quarters_e_saru_motion_10_tracks.inc"
    egg_quarters_e_saru_motion_10_tracks_fields_0(
        egg_quarters_kyoko_animation_models_float_keys_40,
        egg_quarters_kyoko_animation_models_angle_keys_94)};

NJS_MOTION egg_quarters_e_saru_motion_10 = {
#include "assets/stg26D/egg_quarters_e_saru_motion_10.inc"
    egg_quarters_e_saru_motion_10_fields_0(egg_quarters_e_saru_motion_10_tracks)};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_41[9] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_41};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_95[9] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_95};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_42[9] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_42};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_96[9] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_96};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_43[9] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_43};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_97[9] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_97};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_98[9] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_98};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_99[9] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_99};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_44[9] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_44};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_100[9] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_100};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_101[9] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_101};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_102[9] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_102};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_45[2] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_45};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_103[9] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_103};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_104[9] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_104};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_105[9] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_105};

NJS_MKEY_F egg_quarters_kyoko_animation_models_float_keys_46[2] = {
    ASSET_egg_quarters_kyoko_animation_models_float_keys_46};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_106[9] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_106};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_107[9] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_107};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_108[9] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_108};

NJS_MKEY_A egg_quarters_kyoko_animation_models_angle_keys_109[9] = {
    ASSET_egg_quarters_kyoko_animation_models_angle_keys_109};

NJS_MDATA2 egg_quarters_e_saru_motion_11_tracks[15] = {
#include "assets/stg26D/egg_quarters_e_saru_motion_11_tracks.inc"
    egg_quarters_e_saru_motion_11_tracks_fields_0(
        egg_quarters_kyoko_animation_models_float_keys_41,
        egg_quarters_kyoko_animation_models_angle_keys_95,
        egg_quarters_kyoko_animation_models_float_keys_42,
        egg_quarters_kyoko_animation_models_angle_keys_96,
        egg_quarters_kyoko_animation_models_float_keys_43,
        egg_quarters_kyoko_animation_models_angle_keys_97,
        egg_quarters_kyoko_animation_models_angle_keys_98,
        egg_quarters_kyoko_animation_models_angle_keys_99,
        egg_quarters_kyoko_animation_models_float_keys_44,
        egg_quarters_kyoko_animation_models_angle_keys_100,
        egg_quarters_kyoko_animation_models_angle_keys_101,
        egg_quarters_kyoko_animation_models_angle_keys_102,
        egg_quarters_kyoko_animation_models_float_keys_45,
        egg_quarters_kyoko_animation_models_angle_keys_103,
        egg_quarters_kyoko_animation_models_angle_keys_104,
        egg_quarters_kyoko_animation_models_angle_keys_105,
        egg_quarters_kyoko_animation_models_float_keys_46,
        egg_quarters_kyoko_animation_models_angle_keys_106,
        egg_quarters_kyoko_animation_models_angle_keys_107,
        egg_quarters_kyoko_animation_models_angle_keys_108,
        egg_quarters_kyoko_animation_models_angle_keys_109)};

NJS_MOTION egg_quarters_e_saru_motion_11 = {
#include "assets/stg26D/egg_quarters_e_saru_motion_11.inc"
    egg_quarters_e_saru_motion_11_fields_0(egg_quarters_e_saru_motion_11_tracks)};

#include "OBJECT/enemy_motion_entry_gc.h"
#include <samt/ninja/njchunk.h>
#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_CNK_MODEL shared_e_saru_chunk_models_1;
extern NJS_CNK_MODEL shared_e_saru_chunk_models_2;
extern NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_1_model;
extern NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_2_model;
extern NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_3_model;
extern NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_4_model;
extern NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_5_model;
extern NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_6_model;
extern NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_7_model;
extern NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_8_model;
extern NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_9_model;
extern NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_10_model;
extern NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_11_model;
extern NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_12_model;
extern NJS_CNK_MODEL egg_quarters_e_saru_chunk_object_13_model;
extern NJS_MOTION egg_quarters_e_saru_motion_1;
extern NJS_MOTION egg_quarters_e_saru_motion_2;
extern NJS_MOTION egg_quarters_e_saru_motion_11;
extern NJS_MOTION egg_quarters_e_saru_motion_3;
extern NJS_MOTION egg_quarters_e_saru_motion_5;
extern NJS_MOTION egg_quarters_e_saru_motion_9;
extern NJS_MOTION egg_quarters_e_saru_motion_7;

CCL_INFO egg_quarters_e_saru_collision_shapes[2] = {
    {0, 0, 119, 33, 0x400u, {0.0f, 3.0f, 0.0f}, 5.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0},
    {0, 0, 113, 33, 0x400u, {0.0f, 3.0f, 0.0f}, 5.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0},
};

NJS_CNK_MODEL *egg_quarters_e_saru_chunk_model_table[16] = {
    &shared_e_saru_chunk_models_1,
    &shared_e_saru_chunk_models_2,
    &egg_quarters_e_saru_chunk_object_1_model,
    &egg_quarters_e_saru_chunk_object_2_model,
    &egg_quarters_e_saru_chunk_object_3_model,
    &egg_quarters_e_saru_chunk_object_4_model,
    &egg_quarters_e_saru_chunk_object_5_model,
    &egg_quarters_e_saru_chunk_object_6_model,
    &egg_quarters_e_saru_chunk_object_7_model,
    &egg_quarters_e_saru_chunk_object_8_model,
    &egg_quarters_e_saru_chunk_object_9_model,
    &egg_quarters_e_saru_chunk_object_10_model,
    &egg_quarters_e_saru_chunk_object_11_model,
    &egg_quarters_e_saru_chunk_object_12_model,
    &egg_quarters_e_saru_chunk_object_13_model,
    NULL,
};

GC_GolemMotionEntry egg_quarters_e_saru_gc_golem_motion_entry_records[9] = {
    {&egg_quarters_e_saru_motion_1, 3, 0, 0.25f, 0.14f},
    {&egg_quarters_e_saru_motion_2, 3, 1, 0.25f, 0.14f},
    {&egg_quarters_e_saru_motion_11, 4, 0, 0.25f, 0.13f},
    {&egg_quarters_e_saru_motion_3, 4, 0, 1.0f, 0.1f},
    {&egg_quarters_e_saru_motion_3, 6, 1, 1.0f, 0.1f},
    {&egg_quarters_e_saru_motion_5, 3, 5, 0.25f, 0.08f},
    {&egg_quarters_e_saru_motion_9, 4, 0, 1.0f, 0.14f},
    {&egg_quarters_e_saru_motion_7, 5, 7, 1.0f, 0.14f},
    {&egg_quarters_e_saru_motion_2, 4, 2, 0.25f, 0.13f},
};

char egg_quarters_e_sarutex_texture_name[10] __attribute__((aligned(4))) = "E_SARUTEX";
char egg_quarters_man_tex_texture_name_2[7] __attribute__((aligned(4))) = "ManTex";
char TobitiriTaskName[9] __attribute__((aligned(4))) = "Tobitiri";

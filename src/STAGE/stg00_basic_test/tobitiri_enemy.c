/** The Saru enemy's patrol, bomb attacks, and defeat behavior. */
#include <samt/core.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include "assets/stg00D/tobitiri_textures.inc"
#include <samt/core.h>
#include <samt/ninja/njtexture.h>

char basic_test_saru_all_text_2[] = {ASSET_basic_test_saru_all_text_2};
char basic_test_saru_eye_text[] = {ASSET_basic_test_saru_eye_text};
char basic_test_saru_body_text_3[] = {ASSET_basic_test_saru_body_text_3};

NJS_TEXNAME basic_test_tobitiri_textures_texture_list_names[3] = {
#include "assets/stg00D/basic_test_tobitiri_textures_texture_list_names.inc"
    {basic_test_tobitiri_textures_texture_list_names_fields_0(basic_test_saru_all_text_2)},
    {basic_test_tobitiri_textures_texture_list_names_fields_1(basic_test_saru_eye_text)},
    {basic_test_tobitiri_textures_texture_list_names_fields_2(basic_test_saru_body_text_3)},
};

NJS_TEXLIST basic_test_tobitiri_textures_texture_list = {
#include "assets/stg00D/basic_test_tobitiri_textures_texture_list.inc"
    basic_test_tobitiri_textures_texture_list_fields_0(
        basic_test_tobitiri_textures_texture_list_names)};
#include <MAIN/texture_list_release_api.h>
#include <samt/core.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST basic_test_tobitiri_textures_texture_list;
extern task *basic_test_tobitiri_enemy_task;

void TobitiriTextureDestructor(task *tp)
{
    njReleaseTextureList(&basic_test_tobitiri_textures_texture_list);
    basic_test_tobitiri_enemy_task = NULL;
}

void TobitiriTextureExec(task *tp)
{
}

#include <MAIN/ninja_unit_matrix_api.h>
#include <MAIN/player_nearest_api.h>
#include <MAIN/texture_list_load_api.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <OBJECT/enemy_motion_entry_gc.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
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
    GC_GolemMotionEntry *motions;
    NJS_CNK_OBJECT *model;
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
task *basic_test_tobitiri_enemy_task;
extern CCL_INFO basic_test_tobitiri_collision_motion_dispatch_collision_shapes[2];
extern NJS_CNK_MODEL *basic_test_tobitiri_collision_motion_dispatch_chunk_model_table[16];
extern NJS_CNK_OBJECT basic_test_scene_mesh_hierarchy_chunk_object_15;
extern NJS_TEXLIST basic_test_tobitiri_textures_texture_list;
extern GC_GolemMotionEntry
    basic_test_tobitiri_collision_motion_dispatch_gc_golem_motion_entry_records[9];
extern char basic_test_e_sarutex_texture_name[];
extern void CreateEnemyFragmentGroup(taskwk *, NJS_CNK_MODEL **, NJS_TEXLIST *);
extern task *CreateHeldEnemyBall(s32, NJS_CNK_OBJECT *, NJS_TEXLIST *, NJS_VECTOR *,
                                 const NJS_VECTOR *);

extern char basic_test_man_tex_texture_name_5[];
extern char basic_test_tobitiri_text[];
struct njmot; /* Exact tag of SDK NJS_MOTION; only its address is used here. */
extern struct njmot basic_test_chunk_scene_assets_motion_3;
extern struct njmot basic_test_chunk_scene_assets_motion_5;
extern struct njmot basic_test_chunk_scene_assets_motion_7;
extern struct njmot basic_test_chunk_scene_assets_motion_9;

extern float njRoundOff(float);
extern Enemy *EnemyInitRewardGroup(Task *);
extern void CCL_SetRange(Task *, float);
extern float GetShadowPos(float, float, float, Vector *);
extern void EnemySetHomePosition(Work *, Enemy *);
extern void LoadEnemyBombTextures(void);
extern void EnemyUpdateAnimation(void *);
extern void TobitiriTextureExec(Task *);
extern void TobitiriTextureDestructor(Task *);
extern void Tobitiri(Task *);
extern int EnemyCheckDamage(Work *, Enemy *);
extern int player_touch_attacks(Task *);
extern void AddEnemyTechniqueScore(int);
extern void EnemyOnDefeated(Work *, Enemy *);
extern int EnemyFindPlayerNearBody(Work *);
extern void EnemyTurnToPlayer(Work *, Enemy *, unsigned);
extern Task *EnemyBombCreate(Task *, int, int, Vector *);
extern void FreeTask(Task *);
extern float atan2f(float, float);
extern int rand(void);
extern void njStartChunkMotion(void *, float);
extern void NinjaReadMotionNodeTransforms(void *, Vector *, Angles *, Vector *, void *);
extern int AdjustAngle(int, int, int);
extern int SubAngle(int, int);
extern void ApplyIndexedLight(int);
extern void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
extern void njCnkDrawCachedMotionLink(void *, void *, float);
extern void EnemyDrawShadow(Work *, Enemy *);
extern void EnemyReleaseGroup(Task *);
extern int CheckRangeOut(Task *);
extern void DeadOut(Task *);
extern void SpawnFadingPhaseParticle(Vector *, Vector *, float);
extern void EnemySavePositionAndReward(Work *, Enemy *);
extern void DestroyTask(Task *);
extern void SE_CallAtPoint(int, int, int, short, Vector *);
void ESaruDisplay(Task *);
void ESaruDestroy(Task *);
void ESaruInit(Task *task)
{
    Work *work = (Work *)task->twp;
    Enemy *enemy;
    Vector shadow;
    work->variant = (signed char)njRoundOff(work->scale.x);
    if (work->variant >= 3 || work->variant < 0)
        work->variant = 0;
    // DEV: original bug - Tobitiri continues with the task and enemy work after enemy allocation fails.
    enemy = EnemyInitRewardGroup(task);
    if (work->variant == 2)
        CCL_Init(task, &basic_test_tobitiri_collision_motion_dispatch_collision_shapes[1], 1, 3);
    else
        CCL_Init(task, &basic_test_tobitiri_collision_motion_dispatch_collision_shapes[0], 1, 3);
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
    enemy->motions = basic_test_tobitiri_collision_motion_dispatch_gc_golem_motion_entry_records;
    if (work->variant == 0) {
        enemy->model = &basic_test_scene_mesh_hierarchy_chunk_object_15;
        enemy->nextAnimation = 0;
        LoadEnemyBombTextures();
    } else {
        enemy->model = &basic_test_scene_mesh_hierarchy_chunk_object_15;
        enemy->nextAnimation = 0;
    }
    EnemyUpdateAnimation(&enemy->frame);
    enemy->flags |= 4;
    task->work.ptr = 0;
    // DEV: original bug - Tobitiri stores the texture-task destructor even if task creation returns NULL.
    if (!basic_test_tobitiri_enemy_task) {
        LoadNamedTextureList(basic_test_e_sarutex_texture_name,
                             &basic_test_tobitiri_textures_texture_list);
        basic_test_tobitiri_enemy_task =
            CreateElementalTask(0, 0, TobitiriTextureExec, basic_test_man_tex_texture_name_5);
        basic_test_tobitiri_enemy_task->dest = TobitiriTextureDestructor;
    }
    task->disp = ESaruDisplay;
    task->dest = ESaruDestroy;
}

void ESaruDeadHook(Work *work, Enemy *enemy)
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
        CreateEnemyFragmentGroup((taskwk *)work,
                                 basic_test_tobitiri_collision_motion_dispatch_chunk_model_table,
                                 &basic_test_tobitiri_textures_texture_list);
        score = 100;
        if (player_touch_attacks(task))
            score <<= 1;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(work, enemy);
        if (enemy->flags & 0x400) {
            player = enemy->player;
            // DEV: original bug - the held-object offset assigns x twice and passes an uninitialized z.
            position.x = 0.0f;
            position.y = -3.0f;
            position.x = 0.0f;
            scale.x = scale.y = scale.z = 0.55f;
            CreateHeldEnemyBall(player, &basic_test_scene_mesh_hierarchy_chunk_object_15,
                                &basic_test_tobitiri_textures_texture_list, &scale, &position);
        }
    }
}

void ESaruTransformPoint(Work *work, Vector *position)
{
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(& work -> position );
    njRotateY(0,  work -> angle .y);
    njCalcPoint(0,  position ,  position );
    njPopMatrixEx();
}


void ESaruCheckAttackTrigger(Work *work, Enemy *unused)
{
    if (EnemyFindPlayerNearBody(work))
        work->flags |= 0x1000;
    else
        work->flags &= ~0x1000;
}


/** Faces the player and times held or dropped bombs to the current attack animation. */
void ESaruUpdateAttack(Task *task, Work *work, Enemy *enemy)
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
    ESaruCheckAttackTrigger(work, enemy);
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
                    task->work.ptr = EnemyBombCreate(task, enemy->attack, 2, &work->position);
                    work->flags |= 0x2000;
                }
                return;
            } else if (enemy->frame >= 3.87f && enemy->frame < 4.0f) {
                position0 = work->position;
                variant = enemy->attack;
                if (task->ctp) {
                    position0 = ((Work *)task->ctp->twp)->position;
                    variant = ((Work *)task->ctp->twp)->variant;
                    ((Work *)task->ctp->twp)->flags &= ~0x8000;
                    FreeTask(task->ctp);
                    if (variant == 4) {
                        child = CreateElementalTask(10, 2, Tobitiri, basic_test_tobitiri_text);
                        if (child) {
                            childWork = (Work *)child->twp;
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
                task->work.ptr = EnemyBombCreate(0, variant, 0, &position0);
            attack_complete:
                work->timer = 0;
                work->flags &= ~0x2000;
            }
        } else if (enemy->attack == 2) {
            if (animation == 7) {
                if (enemy->animationFlags & 1) {
                    position1 = work->position;
                    if (task->ctp) {
                        position1 = ((Work *)task->ctp->twp)->position;
                        ((Work *)task->ctp->twp)->flags &= ~0x8000;
                        FreeTask(task->ctp);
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
                    if (task->ctp) {
                        position2 = ((Work *)task->ctp->twp)->position;
                        variant = ((Work *)task->ctp->twp)->variant;
                        ((Work *)task->ctp->twp)->flags &= ~0x8000;
                        FreeTask(task->ctp);
                    }
                    task->work.ptr = EnemyBombCreate(0, variant, 0, &position2);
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
                task->work.ptr = EnemyBombCreate(task, enemy->attack, 2, &work->position);
                work->flags |= 0x2000;
            }
        }
    }
    if ((work->flags & 0x2000) && task->ctp) {
        attachment = 0;
        switch (animation) {
        case 5:
            attachment = &basic_test_chunk_scene_assets_motion_3;
            break;
        case 6:
            attachment = &basic_test_chunk_scene_assets_motion_7;
            break;
        case 7:
            attachment = &basic_test_chunk_scene_assets_motion_5;
            break;
        case 2:
            attachment = &basic_test_chunk_scene_assets_motion_9;
            break;
        }
        if (attachment) {
            childWork = ((Work *)task->ctp->twp);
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
    u8 originalOrbitFrameGap[8]; // stack padding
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
    ESaruCheckAttackTrigger(work, enemy);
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
    Work *work = (Work *)task->twp;
    Enemy *enemy = (Enemy *)task->mwp;
    /* Original renderer reserves 56 unreferenced stack bytes. Type inferred. */
    u8 originalRenderFrameGap
        [56]; // stack padding
    ApplyIndexedLight(8);
    njSetTexture(&basic_test_tobitiri_textures_texture_list);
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
    EnemyReleaseGroup( task );
}


void ObjectESaru(Task *task)
{
    Work *work = (Work *)task->twp;
    Enemy *enemy = (Enemy *)task->mwp;
    float height;
    /* Eight unreferenced bytes above the original vector slot. */
    u8 originalDispatchFrameGap
        [8]; // stack padding
    Vector offset;
    int animation;
    if (work->state && task->ctp == 0 && CheckRangeOut(task))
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
        ESaruDeadHook(work, enemy);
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
        if (task->work.ptr) {
            if (((Task *)task->work.ptr)->exec == DestroyTask)
                task->work.ptr = 0;
            /* Offset 0x4c is a projectile flag word in this child task type. */
            else if (((Task *)task->work.ptr)->work.l & 0x200) {
                task->work.ptr = 0;
                SE_CallAtPoint(0x400A, 0, 0, 60, &work->position);
            }
        }
    }
    CCL_Entry(task);
}

#include "assets/stg00D/tobitiri_enemy.inc"

#include <OBJECT/chunk_geometry.h>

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
#include "samt/ninja/njmotion.h"

extern Sint16 shared_scene_mesh_hierarchy_signed_halfwords[];

typedef struct CnkNormalStream11 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
size_assert(CnkNormalStream11, 276);

typedef struct CnkNormalStream12 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
size_assert(CnkNormalStream12, 300);

typedef struct CnkNormalStream14 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);

typedef struct CnkNormalStream22 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
size_assert(CnkNormalStream22, 540);

typedef struct CnkNormalStream39 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
size_assert(CnkNormalStream39, 948);

typedef struct CnkNormalStream6 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
size_assert(CnkNormalStream6, 156);

CnkNormalStream39 basic_test_scene_mesh_hierarchy_chunk_object_1_model_vertices = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_1_model_vertices};

NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_1_model = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_1_model.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_1_model_fields_0(
        (Sint32 *)&basic_test_scene_mesh_hierarchy_chunk_object_1_model_vertices,
        shared_scene_mesh_hierarchy_signed_halfwords)};

NJS_CNK_OBJECT basic_test_scene_mesh_hierarchy_chunk_object_1 = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_1.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_1_fields_0(
        &basic_test_scene_mesh_hierarchy_chunk_object_1_model, 0, 0)};

Sint16 basic_test_scene_mesh_hierarchy_chunk_object_2_model_polygons[160] = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_2_model_polygons};

CnkNormalStream14 basic_test_scene_mesh_hierarchy_chunk_object_2_model_vertices = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_2_model_vertices};

NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_2_model = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_2_model.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_2_model_fields_0(
        (Sint32 *)&basic_test_scene_mesh_hierarchy_chunk_object_2_model_vertices,
        basic_test_scene_mesh_hierarchy_chunk_object_2_model_polygons)};

NJS_CNK_OBJECT basic_test_scene_mesh_hierarchy_chunk_object_2 = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_2.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_2_fields_0(
        &basic_test_scene_mesh_hierarchy_chunk_object_2_model, 0, 0)};

Sint16 basic_test_scene_mesh_hierarchy_chunk_object_3_model_polygons[60] = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_3_model_polygons};

CnkNormalStream6 basic_test_scene_mesh_hierarchy_chunk_object_3_model_vertices = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_3_model_vertices};

NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_3_model = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_3_model.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_3_model_fields_0(
        (Sint32 *)&basic_test_scene_mesh_hierarchy_chunk_object_3_model_vertices,
        basic_test_scene_mesh_hierarchy_chunk_object_3_model_polygons)};

NJS_CNK_OBJECT basic_test_scene_mesh_hierarchy_chunk_object_3 = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_3.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_3_fields_0(
        &basic_test_scene_mesh_hierarchy_chunk_object_3_model,
        &basic_test_scene_mesh_hierarchy_chunk_object_2, 0)};

Sint16 basic_test_scene_mesh_hierarchy_chunk_object_4_model_polygons[54] = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_4_model_polygons};

CnkNormalStream6 basic_test_scene_mesh_hierarchy_chunk_object_4_model_vertices = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_4_model_vertices};

NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_4_model = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_4_model.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_4_model_fields_0(
        (Sint32 *)&basic_test_scene_mesh_hierarchy_chunk_object_4_model_vertices,
        basic_test_scene_mesh_hierarchy_chunk_object_4_model_polygons)};

NJS_CNK_OBJECT basic_test_scene_mesh_hierarchy_chunk_object_4 = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_4.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_4_fields_0(
        &basic_test_scene_mesh_hierarchy_chunk_object_4_model,
        &basic_test_scene_mesh_hierarchy_chunk_object_3,
        &basic_test_scene_mesh_hierarchy_chunk_object_1)};

Sint16 basic_test_scene_mesh_hierarchy_chunk_object_5_model_polygons[160] = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_5_model_polygons};

CnkNormalStream14 basic_test_scene_mesh_hierarchy_chunk_object_5_model_vertices = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_5_model_vertices};

NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_5_model = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_5_model.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_5_model_fields_0(
        (Sint32 *)&basic_test_scene_mesh_hierarchy_chunk_object_5_model_vertices,
        basic_test_scene_mesh_hierarchy_chunk_object_5_model_polygons)};

NJS_CNK_OBJECT basic_test_scene_mesh_hierarchy_chunk_object_5 = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_5.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_5_fields_0(
        &basic_test_scene_mesh_hierarchy_chunk_object_5_model, 0, 0)};

Sint16 basic_test_scene_mesh_hierarchy_chunk_object_6_model_polygons[60] = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_6_model_polygons};

CnkNormalStream6 basic_test_scene_mesh_hierarchy_chunk_object_6_model_vertices = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_6_model_vertices};

NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_6_model = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_6_model.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_6_model_fields_0(
        (Sint32 *)&basic_test_scene_mesh_hierarchy_chunk_object_6_model_vertices,
        basic_test_scene_mesh_hierarchy_chunk_object_6_model_polygons)};

NJS_CNK_OBJECT basic_test_scene_mesh_hierarchy_chunk_object_6 = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_6.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_6_fields_0(
        &basic_test_scene_mesh_hierarchy_chunk_object_6_model,
        &basic_test_scene_mesh_hierarchy_chunk_object_5, 0)};

Sint16 basic_test_scene_mesh_hierarchy_chunk_object_7_model_polygons[54] = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_7_model_polygons};

CnkNormalStream6 basic_test_scene_mesh_hierarchy_chunk_object_7_model_vertices = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_7_model_vertices};

NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_7_model = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_7_model.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_7_model_fields_0(
        (Sint32 *)&basic_test_scene_mesh_hierarchy_chunk_object_7_model_vertices,
        basic_test_scene_mesh_hierarchy_chunk_object_7_model_polygons)};

NJS_CNK_OBJECT basic_test_scene_mesh_hierarchy_chunk_object_7 = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_7.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_7_fields_0(
        &basic_test_scene_mesh_hierarchy_chunk_object_7_model,
        &basic_test_scene_mesh_hierarchy_chunk_object_6,
        &basic_test_scene_mesh_hierarchy_chunk_object_4)};

Sint16 basic_test_scene_mesh_hierarchy_chunk_object_8_model_polygons[146] = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_8_model_polygons};

CnkNormalStream11 basic_test_scene_mesh_hierarchy_chunk_object_8_model_vertices = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_8_model_vertices};

NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_8_model = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_8_model.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_8_model_fields_0(
        (Sint32 *)&basic_test_scene_mesh_hierarchy_chunk_object_8_model_vertices,
        basic_test_scene_mesh_hierarchy_chunk_object_8_model_polygons)};

NJS_CNK_OBJECT basic_test_scene_mesh_hierarchy_chunk_object_8 = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_8.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_8_fields_0(
        &basic_test_scene_mesh_hierarchy_chunk_object_8_model, 0, 0)};

Sint16 basic_test_scene_mesh_hierarchy_chunk_object_9_model_polygons[64] = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_9_model_polygons};

CnkNormalStream6 basic_test_scene_mesh_hierarchy_chunk_object_9_model_vertices = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_9_model_vertices};

NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_9_model = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_9_model.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_9_model_fields_0(
        (Sint32 *)&basic_test_scene_mesh_hierarchy_chunk_object_9_model_vertices,
        basic_test_scene_mesh_hierarchy_chunk_object_9_model_polygons)};

NJS_CNK_OBJECT basic_test_scene_mesh_hierarchy_chunk_object_9 = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_9.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_9_fields_0(
        &basic_test_scene_mesh_hierarchy_chunk_object_9_model,
        &basic_test_scene_mesh_hierarchy_chunk_object_8, 0)};

Sint16 basic_test_scene_mesh_hierarchy_chunk_object_10_model_polygons[40] = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_10_model_polygons};

CnkNormalStream6 basic_test_scene_mesh_hierarchy_chunk_object_10_model_vertices = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_10_model_vertices};

NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_10_model = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_10_model.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_10_model_fields_0(
        (Sint32 *)&basic_test_scene_mesh_hierarchy_chunk_object_10_model_vertices,
        basic_test_scene_mesh_hierarchy_chunk_object_10_model_polygons)};

NJS_CNK_OBJECT basic_test_scene_mesh_hierarchy_chunk_object_10 = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_10.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_10_fields_0(
        &basic_test_scene_mesh_hierarchy_chunk_object_10_model,
        &basic_test_scene_mesh_hierarchy_chunk_object_9,
        &basic_test_scene_mesh_hierarchy_chunk_object_7)};

Sint16 basic_test_scene_mesh_hierarchy_chunk_object_11_model_polygons[146] = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_11_model_polygons};

CnkNormalStream11 basic_test_scene_mesh_hierarchy_chunk_object_11_model_vertices = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_11_model_vertices};

NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_11_model = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_11_model.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_11_model_fields_0(
        (Sint32 *)&basic_test_scene_mesh_hierarchy_chunk_object_11_model_vertices,
        basic_test_scene_mesh_hierarchy_chunk_object_11_model_polygons)};

NJS_CNK_OBJECT basic_test_scene_mesh_hierarchy_chunk_object_11 = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_11.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_11_fields_0(
        &basic_test_scene_mesh_hierarchy_chunk_object_11_model, 0, 0)};

Sint16 basic_test_scene_mesh_hierarchy_chunk_object_12_model_polygons[64] = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_12_model_polygons};

CnkNormalStream6 basic_test_scene_mesh_hierarchy_chunk_object_12_model_vertices = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_12_model_vertices};

NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_12_model = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_12_model.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_12_model_fields_0(
        (Sint32 *)&basic_test_scene_mesh_hierarchy_chunk_object_12_model_vertices,
        basic_test_scene_mesh_hierarchy_chunk_object_12_model_polygons)};

NJS_CNK_OBJECT basic_test_scene_mesh_hierarchy_chunk_object_12 = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_12.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_12_fields_0(
        &basic_test_scene_mesh_hierarchy_chunk_object_12_model,
        &basic_test_scene_mesh_hierarchy_chunk_object_11, 0)};

Sint16 basic_test_scene_mesh_hierarchy_chunk_object_13_model_polygons[40] = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_13_model_polygons};

CnkNormalStream6 basic_test_scene_mesh_hierarchy_chunk_object_13_model_vertices = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_13_model_vertices};

NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_13_model = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_13_model.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_13_model_fields_0(
        (Sint32 *)&basic_test_scene_mesh_hierarchy_chunk_object_13_model_vertices,
        basic_test_scene_mesh_hierarchy_chunk_object_13_model_polygons)};

NJS_CNK_OBJECT basic_test_scene_mesh_hierarchy_chunk_object_13 = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_13.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_13_fields_0(
        &basic_test_scene_mesh_hierarchy_chunk_object_13_model,
        &basic_test_scene_mesh_hierarchy_chunk_object_12,
        &basic_test_scene_mesh_hierarchy_chunk_object_10)};

Sint16 basic_test_scene_mesh_hierarchy_chunk_object_14_model_polygons[170] = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_14_model_polygons};

CnkNormalStream22 basic_test_scene_mesh_hierarchy_chunk_object_14_model_vertices = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_14_model_vertices};

NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_14_model = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_14_model.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_14_model_fields_0(
        (Sint32 *)&basic_test_scene_mesh_hierarchy_chunk_object_14_model_vertices,
        basic_test_scene_mesh_hierarchy_chunk_object_14_model_polygons)};

NJS_CNK_OBJECT basic_test_scene_mesh_hierarchy_chunk_object_14 = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_14.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_14_fields_0(
        &basic_test_scene_mesh_hierarchy_chunk_object_14_model, 0,
        &basic_test_scene_mesh_hierarchy_chunk_object_13)};

Sint16 basic_test_scene_mesh_hierarchy_chunk_object_15_model_polygons[126] = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_15_model_polygons};

CnkNormalStream12 basic_test_scene_mesh_hierarchy_chunk_object_15_model_vertices = {
    ASSET_basic_test_scene_mesh_hierarchy_chunk_object_15_model_vertices};

NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_15_model = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_15_model.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_15_model_fields_0(
        (Sint32 *)&basic_test_scene_mesh_hierarchy_chunk_object_15_model_vertices,
        basic_test_scene_mesh_hierarchy_chunk_object_15_model_polygons)};

NJS_CNK_OBJECT basic_test_scene_mesh_hierarchy_chunk_object_15 = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_chunk_object_15.inc"
    basic_test_scene_mesh_hierarchy_chunk_object_15_fields_0(
        &basic_test_scene_mesh_hierarchy_chunk_object_15_model,
        &basic_test_scene_mesh_hierarchy_chunk_object_14, 0)};

NJS_MKEY_F basic_test_scene_mesh_hierarchy_float_keys_1[3] = {
    ASSET_basic_test_scene_mesh_hierarchy_float_keys_1};

NJS_MKEY_A basic_test_scene_mesh_hierarchy_angle_keys_1[3] = {
    ASSET_basic_test_scene_mesh_hierarchy_angle_keys_1};

NJS_MKEY_F basic_test_scene_mesh_hierarchy_float_keys_2[3] = {
    ASSET_basic_test_scene_mesh_hierarchy_float_keys_2};

NJS_MKEY_A basic_test_scene_mesh_hierarchy_angle_keys_2[3] = {
    ASSET_basic_test_scene_mesh_hierarchy_angle_keys_2};

NJS_MKEY_F basic_test_scene_mesh_hierarchy_float_keys_3[3] = {
    ASSET_basic_test_scene_mesh_hierarchy_float_keys_3};

NJS_MKEY_A basic_test_scene_mesh_hierarchy_angle_keys_3[3] = {
    ASSET_basic_test_scene_mesh_hierarchy_angle_keys_3};

NJS_MKEY_A basic_test_scene_mesh_hierarchy_angle_keys_4[3] = {
    ASSET_basic_test_scene_mesh_hierarchy_angle_keys_4};

NJS_MKEY_A basic_test_scene_mesh_hierarchy_angle_keys_5[3] = {
    ASSET_basic_test_scene_mesh_hierarchy_angle_keys_5};

NJS_MKEY_F basic_test_scene_mesh_hierarchy_float_keys_4[3] = {
    ASSET_basic_test_scene_mesh_hierarchy_float_keys_4};

NJS_MKEY_A basic_test_scene_mesh_hierarchy_angle_keys_6[3] = {
    ASSET_basic_test_scene_mesh_hierarchy_angle_keys_6};

NJS_MKEY_A basic_test_scene_mesh_hierarchy_angle_keys_7[3] = {
    ASSET_basic_test_scene_mesh_hierarchy_angle_keys_7};

NJS_MKEY_A basic_test_scene_mesh_hierarchy_angle_keys_8[3] = {
    ASSET_basic_test_scene_mesh_hierarchy_angle_keys_8};

NJS_MKEY_F basic_test_scene_mesh_hierarchy_float_keys_5[2] = {
    ASSET_basic_test_scene_mesh_hierarchy_float_keys_5};

NJS_MKEY_A basic_test_scene_mesh_hierarchy_angle_keys_9[3] = {
    ASSET_basic_test_scene_mesh_hierarchy_angle_keys_9};

NJS_MKEY_A basic_test_scene_mesh_hierarchy_angle_keys_10[3] = {
    ASSET_basic_test_scene_mesh_hierarchy_angle_keys_10};

NJS_MKEY_A basic_test_scene_mesh_hierarchy_angle_keys_11[3] = {
    ASSET_basic_test_scene_mesh_hierarchy_angle_keys_11};

NJS_MKEY_F basic_test_scene_mesh_hierarchy_float_keys_6[2] = {
    ASSET_basic_test_scene_mesh_hierarchy_float_keys_6};

NJS_MKEY_A basic_test_scene_mesh_hierarchy_angle_keys_12[3] = {
    ASSET_basic_test_scene_mesh_hierarchy_angle_keys_12};

NJS_MKEY_A basic_test_scene_mesh_hierarchy_angle_keys_13[3] = {
    ASSET_basic_test_scene_mesh_hierarchy_angle_keys_13};

NJS_MKEY_A basic_test_scene_mesh_hierarchy_angle_keys_14[3] = {
    ASSET_basic_test_scene_mesh_hierarchy_angle_keys_14};

NJS_MKEY_A basic_test_scene_mesh_hierarchy_angle_keys_15[3] = {
    ASSET_basic_test_scene_mesh_hierarchy_angle_keys_15};

NJS_MDATA2 basic_test_scene_mesh_hierarchy_motion_tracks[15] = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_motion_tracks.inc"
    {basic_test_scene_mesh_hierarchy_motion_tracks_fields_0(
        basic_test_scene_mesh_hierarchy_float_keys_1,
        basic_test_scene_mesh_hierarchy_angle_keys_1)},
    {basic_test_scene_mesh_hierarchy_motion_tracks_fields_1(
        basic_test_scene_mesh_hierarchy_float_keys_2,
        basic_test_scene_mesh_hierarchy_angle_keys_2)},
    {basic_test_scene_mesh_hierarchy_motion_tracks_fields_2(
        basic_test_scene_mesh_hierarchy_float_keys_3,
        basic_test_scene_mesh_hierarchy_angle_keys_3)},
    {basic_test_scene_mesh_hierarchy_motion_tracks_fields_3(
        NULL, basic_test_scene_mesh_hierarchy_angle_keys_4)},
    {basic_test_scene_mesh_hierarchy_motion_tracks_fields_4(
        NULL, basic_test_scene_mesh_hierarchy_angle_keys_5)},
    {basic_test_scene_mesh_hierarchy_motion_tracks_fields_5(
        basic_test_scene_mesh_hierarchy_float_keys_4,
        basic_test_scene_mesh_hierarchy_angle_keys_6)},
    {basic_test_scene_mesh_hierarchy_motion_tracks_fields_6(
        NULL, basic_test_scene_mesh_hierarchy_angle_keys_7)},
    {basic_test_scene_mesh_hierarchy_motion_tracks_fields_7(
        NULL, basic_test_scene_mesh_hierarchy_angle_keys_8)},
    {basic_test_scene_mesh_hierarchy_motion_tracks_fields_8(
        basic_test_scene_mesh_hierarchy_float_keys_5,
        basic_test_scene_mesh_hierarchy_angle_keys_9)},
    {basic_test_scene_mesh_hierarchy_motion_tracks_fields_9(
        NULL, basic_test_scene_mesh_hierarchy_angle_keys_10)},
    {basic_test_scene_mesh_hierarchy_motion_tracks_fields_10(
        NULL, basic_test_scene_mesh_hierarchy_angle_keys_11)},
    {basic_test_scene_mesh_hierarchy_motion_tracks_fields_11(
        basic_test_scene_mesh_hierarchy_float_keys_6,
        basic_test_scene_mesh_hierarchy_angle_keys_12)},
    {basic_test_scene_mesh_hierarchy_motion_tracks_fields_12(
        NULL, basic_test_scene_mesh_hierarchy_angle_keys_13)},
    {basic_test_scene_mesh_hierarchy_motion_tracks_fields_13(
        NULL, basic_test_scene_mesh_hierarchy_angle_keys_14)},
    {basic_test_scene_mesh_hierarchy_motion_tracks_fields_14(
        NULL, basic_test_scene_mesh_hierarchy_angle_keys_15)},
};

NJS_MOTION basic_test_scene_mesh_hierarchy_motion = {
#include "assets/stg00D/basic_test_scene_mesh_hierarchy_motion.inc"
    basic_test_scene_mesh_hierarchy_motion_fields_0(basic_test_scene_mesh_hierarchy_motion_tracks)};

#include "assets/stg00D/chunk_scene_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_1_node_0_position_keys[3];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_0_rotation_keys[3];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_1_node_1_position_keys[3];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_1_rotation_keys[3];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_1_node_2_position_keys[3];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_2_rotation_keys[3];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_3_rotation_keys[3];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_4_rotation_keys[3];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_1_node_5_position_keys[3];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_5_rotation_keys[3];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_6_rotation_keys[3];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_7_rotation_keys[3];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_1_node_8_position_keys[2];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_8_rotation_keys[3];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_9_rotation_keys[3];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_10_rotation_keys[3];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_1_node_11_position_keys[2];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_11_rotation_keys[3];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_12_rotation_keys[3];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_13_rotation_keys[3];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_14_rotation_keys[3];
extern NJS_MDATA2 basic_test_chunk_scene_assets_motion_1_tracks[15];
extern NJS_MOTION basic_test_chunk_scene_assets_motion_1;
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_2_node_0_position_keys[5];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_0_rotation_keys[5];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_2_node_1_position_keys[5];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_1_rotation_keys[5];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_2_node_2_position_keys[5];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_2_rotation_keys[5];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_3_rotation_keys[5];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_4_rotation_keys[5];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_2_node_5_position_keys[5];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_5_rotation_keys[5];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_6_rotation_keys[5];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_7_rotation_keys[5];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_2_node_8_position_keys[2];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_8_rotation_keys[5];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_9_rotation_keys[5];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_10_rotation_keys[5];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_2_node_11_position_keys[2];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_11_rotation_keys[5];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_12_rotation_keys[5];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_13_rotation_keys[5];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_14_rotation_keys[5];
extern NJS_MDATA2 basic_test_chunk_scene_assets_motion_2_tracks[15];
extern NJS_MOTION basic_test_chunk_scene_assets_motion_2;
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_3_node_0_position_keys[4];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_3_node_0_rotation_keys[4];
extern NJS_MDATA2 basic_test_chunk_scene_assets_motion_3_tracks[1];
extern NJS_MOTION basic_test_chunk_scene_assets_motion_3;
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_4_node_0_position_keys[4];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_0_rotation_keys[4];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_4_node_1_position_keys[4];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_1_rotation_keys[4];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_4_node_2_position_keys[4];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_2_rotation_keys[4];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_3_rotation_keys[4];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_4_rotation_keys[4];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_4_node_5_position_keys[4];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_5_rotation_keys[4];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_6_rotation_keys[4];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_7_rotation_keys[4];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_4_node_8_position_keys[2];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_8_rotation_keys[4];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_9_rotation_keys[4];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_10_rotation_keys[4];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_4_node_11_position_keys[2];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_11_rotation_keys[4];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_12_rotation_keys[4];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_13_rotation_keys[4];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_14_rotation_keys[4];
extern NJS_MDATA2 basic_test_chunk_scene_assets_motion_4_tracks[15];
extern NJS_MOTION basic_test_chunk_scene_assets_motion_4;
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_5_node_0_position_keys[8];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_5_node_0_rotation_keys[8];
extern NJS_MDATA2 basic_test_chunk_scene_assets_motion_5_tracks[1];
extern NJS_MOTION basic_test_chunk_scene_assets_motion_5;
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_6_node_0_position_keys[8];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_0_rotation_keys[8];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_6_node_1_position_keys[8];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_1_rotation_keys[8];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_6_node_2_position_keys[8];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_2_rotation_keys[8];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_3_rotation_keys[8];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_4_rotation_keys[8];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_6_node_5_position_keys[8];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_5_rotation_keys[8];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_6_rotation_keys[8];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_7_rotation_keys[8];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_6_node_8_position_keys[2];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_8_rotation_keys[8];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_9_rotation_keys[8];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_10_rotation_keys[8];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_6_node_11_position_keys[2];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_11_rotation_keys[8];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_12_rotation_keys[8];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_13_rotation_keys[8];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_14_rotation_keys[8];
extern NJS_MDATA2 basic_test_chunk_scene_assets_motion_6_tracks[15];
extern NJS_MOTION basic_test_chunk_scene_assets_motion_6;
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_7_node_0_position_keys[6];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_7_node_0_rotation_keys[6];
extern NJS_MDATA2 basic_test_chunk_scene_assets_motion_7_tracks[1];
extern NJS_MOTION basic_test_chunk_scene_assets_motion_7;
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_8_node_0_position_keys[10];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_0_rotation_keys[10];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_8_node_1_position_keys[10];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_1_rotation_keys[10];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_8_node_2_position_keys[10];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_2_rotation_keys[10];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_3_rotation_keys[10];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_4_rotation_keys[10];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_8_node_5_position_keys[10];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_5_rotation_keys[10];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_6_rotation_keys[10];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_7_rotation_keys[10];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_8_node_8_position_keys[2];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_8_rotation_keys[10];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_9_rotation_keys[10];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_10_rotation_keys[10];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_8_node_11_position_keys[2];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_11_rotation_keys[10];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_12_rotation_keys[10];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_13_rotation_keys[10];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_14_rotation_keys[10];
extern NJS_MDATA2 basic_test_chunk_scene_assets_motion_8_tracks[15];
extern NJS_MOTION basic_test_chunk_scene_assets_motion_8;
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_9_node_0_position_keys[6];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_9_node_0_rotation_keys[6];
extern NJS_MDATA2 basic_test_chunk_scene_assets_motion_9_tracks[1];
extern NJS_MOTION basic_test_chunk_scene_assets_motion_9;
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_10_node_0_position_keys[9];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_0_rotation_keys[9];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_10_node_1_position_keys[9];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_1_rotation_keys[9];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_10_node_2_position_keys[9];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_2_rotation_keys[9];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_3_rotation_keys[9];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_4_rotation_keys[9];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_10_node_5_position_keys[9];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_5_rotation_keys[9];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_6_rotation_keys[9];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_7_rotation_keys[9];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_10_node_8_position_keys[2];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_8_rotation_keys[9];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_9_rotation_keys[9];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_10_rotation_keys[9];
extern NJS_MKEY_F basic_test_chunk_scene_assets_motion_10_node_11_position_keys[2];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_11_rotation_keys[9];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_12_rotation_keys[9];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_13_rotation_keys[9];
extern NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_14_rotation_keys[9];
extern NJS_MDATA2 basic_test_chunk_scene_assets_motion_10_tracks[15];
extern NJS_MOTION basic_test_chunk_scene_assets_motion_10;

NJS_MKEY_F basic_test_chunk_scene_assets_motion_1_node_0_position_keys[3] = {
    ASSET_basic_test_chunk_scene_assets_motion_1_node_0_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_0_rotation_keys[3] = {
    ASSET_basic_test_chunk_scene_assets_motion_1_node_0_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_1_node_1_position_keys[3] = {
    ASSET_basic_test_chunk_scene_assets_motion_1_node_1_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_1_rotation_keys[3] = {
    ASSET_basic_test_chunk_scene_assets_motion_1_node_1_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_1_node_2_position_keys[3] = {
    ASSET_basic_test_chunk_scene_assets_motion_1_node_2_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_2_rotation_keys[3] = {
    ASSET_basic_test_chunk_scene_assets_motion_1_node_2_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_3_rotation_keys[3] = {
    ASSET_basic_test_chunk_scene_assets_motion_1_node_3_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_4_rotation_keys[3] = {
    ASSET_basic_test_chunk_scene_assets_motion_1_node_4_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_1_node_5_position_keys[3] = {
    ASSET_basic_test_chunk_scene_assets_motion_1_node_5_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_5_rotation_keys[3] = {
    ASSET_basic_test_chunk_scene_assets_motion_1_node_5_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_6_rotation_keys[3] = {
    ASSET_basic_test_chunk_scene_assets_motion_1_node_6_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_7_rotation_keys[3] = {
    ASSET_basic_test_chunk_scene_assets_motion_1_node_7_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_1_node_8_position_keys[2] = {
    ASSET_basic_test_chunk_scene_assets_motion_1_node_8_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_8_rotation_keys[3] = {
    ASSET_basic_test_chunk_scene_assets_motion_1_node_8_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_9_rotation_keys[3] = {
    ASSET_basic_test_chunk_scene_assets_motion_1_node_9_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_10_rotation_keys[3] = {
    ASSET_basic_test_chunk_scene_assets_motion_1_node_10_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_1_node_11_position_keys[2] = {
    ASSET_basic_test_chunk_scene_assets_motion_1_node_11_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_11_rotation_keys[3] = {
    ASSET_basic_test_chunk_scene_assets_motion_1_node_11_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_12_rotation_keys[3] = {
    ASSET_basic_test_chunk_scene_assets_motion_1_node_12_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_13_rotation_keys[3] = {
    ASSET_basic_test_chunk_scene_assets_motion_1_node_13_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_1_node_14_rotation_keys[3] = {
    ASSET_basic_test_chunk_scene_assets_motion_1_node_14_rotation_keys};

NJS_MDATA2 basic_test_chunk_scene_assets_motion_1_tracks[15] = {
#include "assets/stg00D/basic_test_chunk_scene_assets_motion_1_tracks.inc"
    {basic_test_chunk_scene_assets_motion_1_tracks_fields_0(
        basic_test_chunk_scene_assets_motion_1_node_0_position_keys,
        basic_test_chunk_scene_assets_motion_1_node_0_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_1_tracks_fields_1(
        basic_test_chunk_scene_assets_motion_1_node_1_position_keys,
        basic_test_chunk_scene_assets_motion_1_node_1_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_1_tracks_fields_2(
        basic_test_chunk_scene_assets_motion_1_node_2_position_keys,
        basic_test_chunk_scene_assets_motion_1_node_2_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_1_tracks_fields_3(
        NULL, basic_test_chunk_scene_assets_motion_1_node_3_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_1_tracks_fields_4(
        NULL, basic_test_chunk_scene_assets_motion_1_node_4_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_1_tracks_fields_5(
        basic_test_chunk_scene_assets_motion_1_node_5_position_keys,
        basic_test_chunk_scene_assets_motion_1_node_5_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_1_tracks_fields_6(
        NULL, basic_test_chunk_scene_assets_motion_1_node_6_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_1_tracks_fields_7(
        NULL, basic_test_chunk_scene_assets_motion_1_node_7_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_1_tracks_fields_8(
        basic_test_chunk_scene_assets_motion_1_node_8_position_keys,
        basic_test_chunk_scene_assets_motion_1_node_8_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_1_tracks_fields_9(
        NULL, basic_test_chunk_scene_assets_motion_1_node_9_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_1_tracks_fields_10(
        NULL, basic_test_chunk_scene_assets_motion_1_node_10_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_1_tracks_fields_11(
        basic_test_chunk_scene_assets_motion_1_node_11_position_keys,
        basic_test_chunk_scene_assets_motion_1_node_11_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_1_tracks_fields_12(
        NULL, basic_test_chunk_scene_assets_motion_1_node_12_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_1_tracks_fields_13(
        NULL, basic_test_chunk_scene_assets_motion_1_node_13_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_1_tracks_fields_14(
        NULL, basic_test_chunk_scene_assets_motion_1_node_14_rotation_keys)},
};

NJS_MOTION basic_test_chunk_scene_assets_motion_1 = {
#include "assets/stg00D/basic_test_chunk_scene_assets_motion_1.inc"
    basic_test_chunk_scene_assets_motion_1_fields_0(basic_test_chunk_scene_assets_motion_1_tracks)};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_2_node_0_position_keys[5] = {
    ASSET_basic_test_chunk_scene_assets_motion_2_node_0_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_0_rotation_keys[5] = {
    ASSET_basic_test_chunk_scene_assets_motion_2_node_0_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_2_node_1_position_keys[5] = {
    ASSET_basic_test_chunk_scene_assets_motion_2_node_1_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_1_rotation_keys[5] = {
    ASSET_basic_test_chunk_scene_assets_motion_2_node_1_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_2_node_2_position_keys[5] = {
    ASSET_basic_test_chunk_scene_assets_motion_2_node_2_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_2_rotation_keys[5] = {
    ASSET_basic_test_chunk_scene_assets_motion_2_node_2_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_3_rotation_keys[5] = {
    ASSET_basic_test_chunk_scene_assets_motion_2_node_3_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_4_rotation_keys[5] = {
    ASSET_basic_test_chunk_scene_assets_motion_2_node_4_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_2_node_5_position_keys[5] = {
    ASSET_basic_test_chunk_scene_assets_motion_2_node_5_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_5_rotation_keys[5] = {
    ASSET_basic_test_chunk_scene_assets_motion_2_node_5_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_6_rotation_keys[5] = {
    ASSET_basic_test_chunk_scene_assets_motion_2_node_6_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_7_rotation_keys[5] = {
    ASSET_basic_test_chunk_scene_assets_motion_2_node_7_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_2_node_8_position_keys[2] = {
    ASSET_basic_test_chunk_scene_assets_motion_2_node_8_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_8_rotation_keys[5] = {
    ASSET_basic_test_chunk_scene_assets_motion_2_node_8_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_9_rotation_keys[5] = {
    ASSET_basic_test_chunk_scene_assets_motion_2_node_9_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_10_rotation_keys[5] = {
    ASSET_basic_test_chunk_scene_assets_motion_2_node_10_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_2_node_11_position_keys[2] = {
    ASSET_basic_test_chunk_scene_assets_motion_2_node_11_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_11_rotation_keys[5] = {
    ASSET_basic_test_chunk_scene_assets_motion_2_node_11_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_12_rotation_keys[5] = {
    ASSET_basic_test_chunk_scene_assets_motion_2_node_12_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_13_rotation_keys[5] = {
    ASSET_basic_test_chunk_scene_assets_motion_2_node_13_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_2_node_14_rotation_keys[5] = {
    ASSET_basic_test_chunk_scene_assets_motion_2_node_14_rotation_keys};

NJS_MDATA2 basic_test_chunk_scene_assets_motion_2_tracks[15] = {
#include "assets/stg00D/basic_test_chunk_scene_assets_motion_2_tracks.inc"
    {basic_test_chunk_scene_assets_motion_2_tracks_fields_0(
        basic_test_chunk_scene_assets_motion_2_node_0_position_keys,
        basic_test_chunk_scene_assets_motion_2_node_0_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_2_tracks_fields_1(
        basic_test_chunk_scene_assets_motion_2_node_1_position_keys,
        basic_test_chunk_scene_assets_motion_2_node_1_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_2_tracks_fields_2(
        basic_test_chunk_scene_assets_motion_2_node_2_position_keys,
        basic_test_chunk_scene_assets_motion_2_node_2_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_2_tracks_fields_3(
        NULL, basic_test_chunk_scene_assets_motion_2_node_3_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_2_tracks_fields_4(
        NULL, basic_test_chunk_scene_assets_motion_2_node_4_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_2_tracks_fields_5(
        basic_test_chunk_scene_assets_motion_2_node_5_position_keys,
        basic_test_chunk_scene_assets_motion_2_node_5_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_2_tracks_fields_6(
        NULL, basic_test_chunk_scene_assets_motion_2_node_6_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_2_tracks_fields_7(
        NULL, basic_test_chunk_scene_assets_motion_2_node_7_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_2_tracks_fields_8(
        basic_test_chunk_scene_assets_motion_2_node_8_position_keys,
        basic_test_chunk_scene_assets_motion_2_node_8_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_2_tracks_fields_9(
        NULL, basic_test_chunk_scene_assets_motion_2_node_9_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_2_tracks_fields_10(
        NULL, basic_test_chunk_scene_assets_motion_2_node_10_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_2_tracks_fields_11(
        basic_test_chunk_scene_assets_motion_2_node_11_position_keys,
        basic_test_chunk_scene_assets_motion_2_node_11_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_2_tracks_fields_12(
        NULL, basic_test_chunk_scene_assets_motion_2_node_12_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_2_tracks_fields_13(
        NULL, basic_test_chunk_scene_assets_motion_2_node_13_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_2_tracks_fields_14(
        NULL, basic_test_chunk_scene_assets_motion_2_node_14_rotation_keys)},
};

NJS_MOTION basic_test_chunk_scene_assets_motion_2 = {
#include "assets/stg00D/basic_test_chunk_scene_assets_motion_2.inc"
    basic_test_chunk_scene_assets_motion_2_fields_0(basic_test_chunk_scene_assets_motion_2_tracks)};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_3_node_0_position_keys[4] = {
    ASSET_basic_test_chunk_scene_assets_motion_3_node_0_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_3_node_0_rotation_keys[4] = {
    ASSET_basic_test_chunk_scene_assets_motion_3_node_0_rotation_keys};

NJS_MDATA2 basic_test_chunk_scene_assets_motion_3_tracks[1] = {
#include "assets/stg00D/basic_test_chunk_scene_assets_motion_3_tracks.inc"
    {basic_test_chunk_scene_assets_motion_3_tracks_fields_0(
        basic_test_chunk_scene_assets_motion_3_node_0_position_keys,
        basic_test_chunk_scene_assets_motion_3_node_0_rotation_keys)},
};

NJS_MOTION basic_test_chunk_scene_assets_motion_3 = {
#include "assets/stg00D/basic_test_chunk_scene_assets_motion_3.inc"
    basic_test_chunk_scene_assets_motion_3_fields_0(basic_test_chunk_scene_assets_motion_3_tracks)};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_4_node_0_position_keys[4] = {
    ASSET_basic_test_chunk_scene_assets_motion_4_node_0_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_0_rotation_keys[4] = {
    ASSET_basic_test_chunk_scene_assets_motion_4_node_0_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_4_node_1_position_keys[4] = {
    ASSET_basic_test_chunk_scene_assets_motion_4_node_1_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_1_rotation_keys[4] = {
    ASSET_basic_test_chunk_scene_assets_motion_4_node_1_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_4_node_2_position_keys[4] = {
    ASSET_basic_test_chunk_scene_assets_motion_4_node_2_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_2_rotation_keys[4] = {
    ASSET_basic_test_chunk_scene_assets_motion_4_node_2_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_3_rotation_keys[4] = {
    ASSET_basic_test_chunk_scene_assets_motion_4_node_3_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_4_rotation_keys[4] = {
    ASSET_basic_test_chunk_scene_assets_motion_4_node_4_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_4_node_5_position_keys[4] = {
    ASSET_basic_test_chunk_scene_assets_motion_4_node_5_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_5_rotation_keys[4] = {
    ASSET_basic_test_chunk_scene_assets_motion_4_node_5_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_6_rotation_keys[4] = {
    ASSET_basic_test_chunk_scene_assets_motion_4_node_6_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_7_rotation_keys[4] = {
    ASSET_basic_test_chunk_scene_assets_motion_4_node_7_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_4_node_8_position_keys[2] = {
    ASSET_basic_test_chunk_scene_assets_motion_4_node_8_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_8_rotation_keys[4] = {
    ASSET_basic_test_chunk_scene_assets_motion_4_node_8_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_9_rotation_keys[4] = {
    ASSET_basic_test_chunk_scene_assets_motion_4_node_9_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_10_rotation_keys[4] = {
    ASSET_basic_test_chunk_scene_assets_motion_4_node_10_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_4_node_11_position_keys[2] = {
    ASSET_basic_test_chunk_scene_assets_motion_4_node_11_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_11_rotation_keys[4] = {
    ASSET_basic_test_chunk_scene_assets_motion_4_node_11_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_12_rotation_keys[4] = {
    ASSET_basic_test_chunk_scene_assets_motion_4_node_12_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_13_rotation_keys[4] = {
    ASSET_basic_test_chunk_scene_assets_motion_4_node_13_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_4_node_14_rotation_keys[4] = {
    ASSET_basic_test_chunk_scene_assets_motion_4_node_14_rotation_keys};

NJS_MDATA2 basic_test_chunk_scene_assets_motion_4_tracks[15] = {
#include "assets/stg00D/basic_test_chunk_scene_assets_motion_4_tracks.inc"
    {basic_test_chunk_scene_assets_motion_4_tracks_fields_0(
        basic_test_chunk_scene_assets_motion_4_node_0_position_keys,
        basic_test_chunk_scene_assets_motion_4_node_0_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_4_tracks_fields_1(
        basic_test_chunk_scene_assets_motion_4_node_1_position_keys,
        basic_test_chunk_scene_assets_motion_4_node_1_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_4_tracks_fields_2(
        basic_test_chunk_scene_assets_motion_4_node_2_position_keys,
        basic_test_chunk_scene_assets_motion_4_node_2_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_4_tracks_fields_3(
        NULL, basic_test_chunk_scene_assets_motion_4_node_3_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_4_tracks_fields_4(
        NULL, basic_test_chunk_scene_assets_motion_4_node_4_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_4_tracks_fields_5(
        basic_test_chunk_scene_assets_motion_4_node_5_position_keys,
        basic_test_chunk_scene_assets_motion_4_node_5_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_4_tracks_fields_6(
        NULL, basic_test_chunk_scene_assets_motion_4_node_6_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_4_tracks_fields_7(
        NULL, basic_test_chunk_scene_assets_motion_4_node_7_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_4_tracks_fields_8(
        basic_test_chunk_scene_assets_motion_4_node_8_position_keys,
        basic_test_chunk_scene_assets_motion_4_node_8_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_4_tracks_fields_9(
        NULL, basic_test_chunk_scene_assets_motion_4_node_9_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_4_tracks_fields_10(
        NULL, basic_test_chunk_scene_assets_motion_4_node_10_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_4_tracks_fields_11(
        basic_test_chunk_scene_assets_motion_4_node_11_position_keys,
        basic_test_chunk_scene_assets_motion_4_node_11_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_4_tracks_fields_12(
        NULL, basic_test_chunk_scene_assets_motion_4_node_12_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_4_tracks_fields_13(
        NULL, basic_test_chunk_scene_assets_motion_4_node_13_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_4_tracks_fields_14(
        NULL, basic_test_chunk_scene_assets_motion_4_node_14_rotation_keys)},
};

NJS_MOTION basic_test_chunk_scene_assets_motion_4 = {
#include "assets/stg00D/basic_test_chunk_scene_assets_motion_4.inc"
    basic_test_chunk_scene_assets_motion_4_fields_0(basic_test_chunk_scene_assets_motion_4_tracks)};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_5_node_0_position_keys[8] = {
    ASSET_basic_test_chunk_scene_assets_motion_5_node_0_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_5_node_0_rotation_keys[8] = {
    ASSET_basic_test_chunk_scene_assets_motion_5_node_0_rotation_keys};

NJS_MDATA2 basic_test_chunk_scene_assets_motion_5_tracks[1] = {
#include "assets/stg00D/basic_test_chunk_scene_assets_motion_5_tracks.inc"
    {basic_test_chunk_scene_assets_motion_5_tracks_fields_0(
        basic_test_chunk_scene_assets_motion_5_node_0_position_keys,
        basic_test_chunk_scene_assets_motion_5_node_0_rotation_keys)},
};

NJS_MOTION basic_test_chunk_scene_assets_motion_5 = {
#include "assets/stg00D/basic_test_chunk_scene_assets_motion_5.inc"
    basic_test_chunk_scene_assets_motion_5_fields_0(basic_test_chunk_scene_assets_motion_5_tracks)};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_6_node_0_position_keys[8] = {
    ASSET_basic_test_chunk_scene_assets_motion_6_node_0_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_0_rotation_keys[8] = {
    ASSET_basic_test_chunk_scene_assets_motion_6_node_0_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_6_node_1_position_keys[8] = {
    ASSET_basic_test_chunk_scene_assets_motion_6_node_1_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_1_rotation_keys[8] = {
    ASSET_basic_test_chunk_scene_assets_motion_6_node_1_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_6_node_2_position_keys[8] = {
    ASSET_basic_test_chunk_scene_assets_motion_6_node_2_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_2_rotation_keys[8] = {
    ASSET_basic_test_chunk_scene_assets_motion_6_node_2_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_3_rotation_keys[8] = {
    ASSET_basic_test_chunk_scene_assets_motion_6_node_3_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_4_rotation_keys[8] = {
    ASSET_basic_test_chunk_scene_assets_motion_6_node_4_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_6_node_5_position_keys[8] = {
    ASSET_basic_test_chunk_scene_assets_motion_6_node_5_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_5_rotation_keys[8] = {
    ASSET_basic_test_chunk_scene_assets_motion_6_node_5_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_6_rotation_keys[8] = {
    ASSET_basic_test_chunk_scene_assets_motion_6_node_6_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_7_rotation_keys[8] = {
    ASSET_basic_test_chunk_scene_assets_motion_6_node_7_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_6_node_8_position_keys[2] = {
    ASSET_basic_test_chunk_scene_assets_motion_6_node_8_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_8_rotation_keys[8] = {
    ASSET_basic_test_chunk_scene_assets_motion_6_node_8_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_9_rotation_keys[8] = {
    ASSET_basic_test_chunk_scene_assets_motion_6_node_9_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_10_rotation_keys[8] = {
    ASSET_basic_test_chunk_scene_assets_motion_6_node_10_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_6_node_11_position_keys[2] = {
    ASSET_basic_test_chunk_scene_assets_motion_6_node_11_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_11_rotation_keys[8] = {
    ASSET_basic_test_chunk_scene_assets_motion_6_node_11_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_12_rotation_keys[8] = {
    ASSET_basic_test_chunk_scene_assets_motion_6_node_12_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_13_rotation_keys[8] = {
    ASSET_basic_test_chunk_scene_assets_motion_6_node_13_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_6_node_14_rotation_keys[8] = {
    ASSET_basic_test_chunk_scene_assets_motion_6_node_14_rotation_keys};

NJS_MDATA2 basic_test_chunk_scene_assets_motion_6_tracks[15] = {
#include "assets/stg00D/basic_test_chunk_scene_assets_motion_6_tracks.inc"
    {basic_test_chunk_scene_assets_motion_6_tracks_fields_0(
        basic_test_chunk_scene_assets_motion_6_node_0_position_keys,
        basic_test_chunk_scene_assets_motion_6_node_0_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_6_tracks_fields_1(
        basic_test_chunk_scene_assets_motion_6_node_1_position_keys,
        basic_test_chunk_scene_assets_motion_6_node_1_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_6_tracks_fields_2(
        basic_test_chunk_scene_assets_motion_6_node_2_position_keys,
        basic_test_chunk_scene_assets_motion_6_node_2_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_6_tracks_fields_3(
        NULL, basic_test_chunk_scene_assets_motion_6_node_3_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_6_tracks_fields_4(
        NULL, basic_test_chunk_scene_assets_motion_6_node_4_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_6_tracks_fields_5(
        basic_test_chunk_scene_assets_motion_6_node_5_position_keys,
        basic_test_chunk_scene_assets_motion_6_node_5_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_6_tracks_fields_6(
        NULL, basic_test_chunk_scene_assets_motion_6_node_6_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_6_tracks_fields_7(
        NULL, basic_test_chunk_scene_assets_motion_6_node_7_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_6_tracks_fields_8(
        basic_test_chunk_scene_assets_motion_6_node_8_position_keys,
        basic_test_chunk_scene_assets_motion_6_node_8_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_6_tracks_fields_9(
        NULL, basic_test_chunk_scene_assets_motion_6_node_9_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_6_tracks_fields_10(
        NULL, basic_test_chunk_scene_assets_motion_6_node_10_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_6_tracks_fields_11(
        basic_test_chunk_scene_assets_motion_6_node_11_position_keys,
        basic_test_chunk_scene_assets_motion_6_node_11_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_6_tracks_fields_12(
        NULL, basic_test_chunk_scene_assets_motion_6_node_12_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_6_tracks_fields_13(
        NULL, basic_test_chunk_scene_assets_motion_6_node_13_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_6_tracks_fields_14(
        NULL, basic_test_chunk_scene_assets_motion_6_node_14_rotation_keys)},
};

NJS_MOTION basic_test_chunk_scene_assets_motion_6 = {
#include "assets/stg00D/basic_test_chunk_scene_assets_motion_6.inc"
    basic_test_chunk_scene_assets_motion_6_fields_0(basic_test_chunk_scene_assets_motion_6_tracks)};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_7_node_0_position_keys[6] = {
    ASSET_basic_test_chunk_scene_assets_motion_7_node_0_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_7_node_0_rotation_keys[6] = {
    ASSET_basic_test_chunk_scene_assets_motion_7_node_0_rotation_keys};

NJS_MDATA2 basic_test_chunk_scene_assets_motion_7_tracks[1] = {
#include "assets/stg00D/basic_test_chunk_scene_assets_motion_7_tracks.inc"
    {basic_test_chunk_scene_assets_motion_7_tracks_fields_0(
        basic_test_chunk_scene_assets_motion_7_node_0_position_keys,
        basic_test_chunk_scene_assets_motion_7_node_0_rotation_keys)},
};

NJS_MOTION basic_test_chunk_scene_assets_motion_7 = {
#include "assets/stg00D/basic_test_chunk_scene_assets_motion_7.inc"
    basic_test_chunk_scene_assets_motion_7_fields_0(basic_test_chunk_scene_assets_motion_7_tracks)};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_8_node_0_position_keys[10] = {
    ASSET_basic_test_chunk_scene_assets_motion_8_node_0_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_0_rotation_keys[10] = {
    ASSET_basic_test_chunk_scene_assets_motion_8_node_0_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_8_node_1_position_keys[10] = {
    ASSET_basic_test_chunk_scene_assets_motion_8_node_1_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_1_rotation_keys[10] = {
    ASSET_basic_test_chunk_scene_assets_motion_8_node_1_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_8_node_2_position_keys[10] = {
    ASSET_basic_test_chunk_scene_assets_motion_8_node_2_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_2_rotation_keys[10] = {
    ASSET_basic_test_chunk_scene_assets_motion_8_node_2_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_3_rotation_keys[10] = {
    ASSET_basic_test_chunk_scene_assets_motion_8_node_3_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_4_rotation_keys[10] = {
    ASSET_basic_test_chunk_scene_assets_motion_8_node_4_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_8_node_5_position_keys[10] = {
    ASSET_basic_test_chunk_scene_assets_motion_8_node_5_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_5_rotation_keys[10] = {
    ASSET_basic_test_chunk_scene_assets_motion_8_node_5_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_6_rotation_keys[10] = {
    ASSET_basic_test_chunk_scene_assets_motion_8_node_6_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_7_rotation_keys[10] = {
    ASSET_basic_test_chunk_scene_assets_motion_8_node_7_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_8_node_8_position_keys[2] = {
    ASSET_basic_test_chunk_scene_assets_motion_8_node_8_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_8_rotation_keys[10] = {
    ASSET_basic_test_chunk_scene_assets_motion_8_node_8_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_9_rotation_keys[10] = {
    ASSET_basic_test_chunk_scene_assets_motion_8_node_9_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_10_rotation_keys[10] = {
    ASSET_basic_test_chunk_scene_assets_motion_8_node_10_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_8_node_11_position_keys[2] = {
    ASSET_basic_test_chunk_scene_assets_motion_8_node_11_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_11_rotation_keys[10] = {
    ASSET_basic_test_chunk_scene_assets_motion_8_node_11_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_12_rotation_keys[10] = {
    ASSET_basic_test_chunk_scene_assets_motion_8_node_12_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_13_rotation_keys[10] = {
    ASSET_basic_test_chunk_scene_assets_motion_8_node_13_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_8_node_14_rotation_keys[10] = {
    ASSET_basic_test_chunk_scene_assets_motion_8_node_14_rotation_keys};

NJS_MDATA2 basic_test_chunk_scene_assets_motion_8_tracks[15] = {
#include "assets/stg00D/basic_test_chunk_scene_assets_motion_8_tracks.inc"
    {basic_test_chunk_scene_assets_motion_8_tracks_fields_0(
        basic_test_chunk_scene_assets_motion_8_node_0_position_keys,
        basic_test_chunk_scene_assets_motion_8_node_0_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_8_tracks_fields_1(
        basic_test_chunk_scene_assets_motion_8_node_1_position_keys,
        basic_test_chunk_scene_assets_motion_8_node_1_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_8_tracks_fields_2(
        basic_test_chunk_scene_assets_motion_8_node_2_position_keys,
        basic_test_chunk_scene_assets_motion_8_node_2_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_8_tracks_fields_3(
        NULL, basic_test_chunk_scene_assets_motion_8_node_3_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_8_tracks_fields_4(
        NULL, basic_test_chunk_scene_assets_motion_8_node_4_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_8_tracks_fields_5(
        basic_test_chunk_scene_assets_motion_8_node_5_position_keys,
        basic_test_chunk_scene_assets_motion_8_node_5_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_8_tracks_fields_6(
        NULL, basic_test_chunk_scene_assets_motion_8_node_6_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_8_tracks_fields_7(
        NULL, basic_test_chunk_scene_assets_motion_8_node_7_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_8_tracks_fields_8(
        basic_test_chunk_scene_assets_motion_8_node_8_position_keys,
        basic_test_chunk_scene_assets_motion_8_node_8_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_8_tracks_fields_9(
        NULL, basic_test_chunk_scene_assets_motion_8_node_9_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_8_tracks_fields_10(
        NULL, basic_test_chunk_scene_assets_motion_8_node_10_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_8_tracks_fields_11(
        basic_test_chunk_scene_assets_motion_8_node_11_position_keys,
        basic_test_chunk_scene_assets_motion_8_node_11_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_8_tracks_fields_12(
        NULL, basic_test_chunk_scene_assets_motion_8_node_12_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_8_tracks_fields_13(
        NULL, basic_test_chunk_scene_assets_motion_8_node_13_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_8_tracks_fields_14(
        NULL, basic_test_chunk_scene_assets_motion_8_node_14_rotation_keys)},
};

NJS_MOTION basic_test_chunk_scene_assets_motion_8 = {
#include "assets/stg00D/basic_test_chunk_scene_assets_motion_8.inc"
    basic_test_chunk_scene_assets_motion_8_fields_0(basic_test_chunk_scene_assets_motion_8_tracks)};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_9_node_0_position_keys[6] = {
    ASSET_basic_test_chunk_scene_assets_motion_9_node_0_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_9_node_0_rotation_keys[6] = {
    ASSET_basic_test_chunk_scene_assets_motion_9_node_0_rotation_keys};

NJS_MDATA2 basic_test_chunk_scene_assets_motion_9_tracks[1] = {
#include "assets/stg00D/basic_test_chunk_scene_assets_motion_9_tracks.inc"
    {basic_test_chunk_scene_assets_motion_9_tracks_fields_0(
        basic_test_chunk_scene_assets_motion_9_node_0_position_keys,
        basic_test_chunk_scene_assets_motion_9_node_0_rotation_keys)},
};

NJS_MOTION basic_test_chunk_scene_assets_motion_9 = {
#include "assets/stg00D/basic_test_chunk_scene_assets_motion_9.inc"
    basic_test_chunk_scene_assets_motion_9_fields_0(basic_test_chunk_scene_assets_motion_9_tracks)};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_10_node_0_position_keys[9] = {
    ASSET_basic_test_chunk_scene_assets_motion_10_node_0_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_0_rotation_keys[9] = {
    ASSET_basic_test_chunk_scene_assets_motion_10_node_0_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_10_node_1_position_keys[9] = {
    ASSET_basic_test_chunk_scene_assets_motion_10_node_1_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_1_rotation_keys[9] = {
    ASSET_basic_test_chunk_scene_assets_motion_10_node_1_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_10_node_2_position_keys[9] = {
    ASSET_basic_test_chunk_scene_assets_motion_10_node_2_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_2_rotation_keys[9] = {
    ASSET_basic_test_chunk_scene_assets_motion_10_node_2_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_3_rotation_keys[9] = {
    ASSET_basic_test_chunk_scene_assets_motion_10_node_3_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_4_rotation_keys[9] = {
    ASSET_basic_test_chunk_scene_assets_motion_10_node_4_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_10_node_5_position_keys[9] = {
    ASSET_basic_test_chunk_scene_assets_motion_10_node_5_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_5_rotation_keys[9] = {
    ASSET_basic_test_chunk_scene_assets_motion_10_node_5_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_6_rotation_keys[9] = {
    ASSET_basic_test_chunk_scene_assets_motion_10_node_6_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_7_rotation_keys[9] = {
    ASSET_basic_test_chunk_scene_assets_motion_10_node_7_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_10_node_8_position_keys[2] = {
    ASSET_basic_test_chunk_scene_assets_motion_10_node_8_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_8_rotation_keys[9] = {
    ASSET_basic_test_chunk_scene_assets_motion_10_node_8_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_9_rotation_keys[9] = {
    ASSET_basic_test_chunk_scene_assets_motion_10_node_9_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_10_rotation_keys[9] = {
    ASSET_basic_test_chunk_scene_assets_motion_10_node_10_rotation_keys};

NJS_MKEY_F basic_test_chunk_scene_assets_motion_10_node_11_position_keys[2] = {
    ASSET_basic_test_chunk_scene_assets_motion_10_node_11_position_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_11_rotation_keys[9] = {
    ASSET_basic_test_chunk_scene_assets_motion_10_node_11_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_12_rotation_keys[9] = {
    ASSET_basic_test_chunk_scene_assets_motion_10_node_12_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_13_rotation_keys[9] = {
    ASSET_basic_test_chunk_scene_assets_motion_10_node_13_rotation_keys};

NJS_MKEY_A basic_test_chunk_scene_assets_motion_10_node_14_rotation_keys[9] = {
    ASSET_basic_test_chunk_scene_assets_motion_10_node_14_rotation_keys};

NJS_MDATA2 basic_test_chunk_scene_assets_motion_10_tracks[15] = {
#include "assets/stg00D/basic_test_chunk_scene_assets_motion_10_tracks.inc"
    {basic_test_chunk_scene_assets_motion_10_tracks_fields_0(
        basic_test_chunk_scene_assets_motion_10_node_0_position_keys,
        basic_test_chunk_scene_assets_motion_10_node_0_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_10_tracks_fields_1(
        basic_test_chunk_scene_assets_motion_10_node_1_position_keys,
        basic_test_chunk_scene_assets_motion_10_node_1_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_10_tracks_fields_2(
        basic_test_chunk_scene_assets_motion_10_node_2_position_keys,
        basic_test_chunk_scene_assets_motion_10_node_2_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_10_tracks_fields_3(
        NULL, basic_test_chunk_scene_assets_motion_10_node_3_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_10_tracks_fields_4(
        NULL, basic_test_chunk_scene_assets_motion_10_node_4_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_10_tracks_fields_5(
        basic_test_chunk_scene_assets_motion_10_node_5_position_keys,
        basic_test_chunk_scene_assets_motion_10_node_5_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_10_tracks_fields_6(
        NULL, basic_test_chunk_scene_assets_motion_10_node_6_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_10_tracks_fields_7(
        NULL, basic_test_chunk_scene_assets_motion_10_node_7_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_10_tracks_fields_8(
        basic_test_chunk_scene_assets_motion_10_node_8_position_keys,
        basic_test_chunk_scene_assets_motion_10_node_8_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_10_tracks_fields_9(
        NULL, basic_test_chunk_scene_assets_motion_10_node_9_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_10_tracks_fields_10(
        NULL, basic_test_chunk_scene_assets_motion_10_node_10_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_10_tracks_fields_11(
        basic_test_chunk_scene_assets_motion_10_node_11_position_keys,
        basic_test_chunk_scene_assets_motion_10_node_11_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_10_tracks_fields_12(
        NULL, basic_test_chunk_scene_assets_motion_10_node_12_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_10_tracks_fields_13(
        NULL, basic_test_chunk_scene_assets_motion_10_node_13_rotation_keys)},
    {basic_test_chunk_scene_assets_motion_10_tracks_fields_14(
        NULL, basic_test_chunk_scene_assets_motion_10_node_14_rotation_keys)},
};

NJS_MOTION basic_test_chunk_scene_assets_motion_10 = {
#include "assets/stg00D/basic_test_chunk_scene_assets_motion_10.inc"
    basic_test_chunk_scene_assets_motion_10_fields_0(
        basic_test_chunk_scene_assets_motion_10_tracks)};

#include "assets/stg00D/tobitiri_enemy_texture_names.inc"

#include <OBJECT/enemy_motion_entry_gc.h>
#include <samt/ninja/njchunk.h>
#include <samt/sonic/c_colli/ccl_info.h>

CCL_INFO basic_test_tobitiri_collision_motion_dispatch_collision_shapes[2] = {
    ASSET_basic_test_tobitiri_collision_motion_dispatch_collision_shapes};

extern NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_1_model;
extern NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_2_model;
extern NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_3_model;
extern NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_4_model;
extern NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_5_model;
extern NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_6_model;
extern NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_7_model;
extern NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_8_model;
extern NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_9_model;
extern NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_10_model;
extern NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_11_model;
extern NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_12_model;
extern NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_13_model;
extern NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_14_model;
extern NJS_CNK_MODEL basic_test_scene_mesh_hierarchy_chunk_object_15_model;

NJS_CNK_MODEL *basic_test_tobitiri_collision_motion_dispatch_chunk_model_table[16] = {
    &basic_test_scene_mesh_hierarchy_chunk_object_1_model,
    &basic_test_scene_mesh_hierarchy_chunk_object_2_model,
    &basic_test_scene_mesh_hierarchy_chunk_object_3_model,
    &basic_test_scene_mesh_hierarchy_chunk_object_4_model,
    &basic_test_scene_mesh_hierarchy_chunk_object_5_model,
    &basic_test_scene_mesh_hierarchy_chunk_object_6_model,
    &basic_test_scene_mesh_hierarchy_chunk_object_7_model,
    &basic_test_scene_mesh_hierarchy_chunk_object_8_model,
    &basic_test_scene_mesh_hierarchy_chunk_object_9_model,
    &basic_test_scene_mesh_hierarchy_chunk_object_10_model,
    &basic_test_scene_mesh_hierarchy_chunk_object_11_model,
    &basic_test_scene_mesh_hierarchy_chunk_object_12_model,
    &basic_test_scene_mesh_hierarchy_chunk_object_13_model,
    &basic_test_scene_mesh_hierarchy_chunk_object_14_model,
    &basic_test_scene_mesh_hierarchy_chunk_object_15_model,
    NULL,
};

extern NJS_MOTION basic_test_scene_mesh_hierarchy_motion;
extern NJS_MOTION basic_test_chunk_scene_assets_motion_1;
extern NJS_MOTION basic_test_chunk_scene_assets_motion_10;
extern NJS_MOTION basic_test_chunk_scene_assets_motion_2;
extern NJS_MOTION basic_test_chunk_scene_assets_motion_4;
extern NJS_MOTION basic_test_chunk_scene_assets_motion_8;
extern NJS_MOTION basic_test_chunk_scene_assets_motion_6;

GC_GolemMotionEntry basic_test_tobitiri_collision_motion_dispatch_gc_golem_motion_entry_records[9] =
    {
        {&basic_test_scene_mesh_hierarchy_motion, 3, 0, 0.25f, 0.14f},
        {&basic_test_chunk_scene_assets_motion_1, 3, 1, 0.25f, 0.14f},
        {&basic_test_chunk_scene_assets_motion_10, 4, 0, 0.25f, 0.13f},
        {&basic_test_chunk_scene_assets_motion_2, 4, 0, 1.0f, 0.1f},
        {&basic_test_chunk_scene_assets_motion_2, 6, 1, 1.0f, 0.1f},
        {&basic_test_chunk_scene_assets_motion_4, 3, 5, 0.25f, 0.08f},
        {&basic_test_chunk_scene_assets_motion_8, 4, 0, 1.0f, 0.14f},
        {&basic_test_chunk_scene_assets_motion_6, 5, 7, 1.0f, 0.14f},
        {&basic_test_chunk_scene_assets_motion_1, 4, 2, 0.25f, 0.13f},
};

char basic_test_e_sarutex_texture_name[] = {ASSET_basic_test_e_sarutex_texture_name};
char basic_test_man_tex_texture_name_5[] = {ASSET_basic_test_man_tex_texture_name_5};
char basic_test_tobitiri_text[] = {ASSET_basic_test_tobitiri_text};

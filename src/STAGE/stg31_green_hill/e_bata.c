/** Green Hill's Batabata enemy and its launch, flyby and return cycle. */
#include <MAIN/game_state.h>
#include <common/chain_enemy_work.h>
#include <samt/ninja/njmatrix.h>
#include <MAIN/texture_list_load_api.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST green_hill_object_meshes_texture_list;
extern task *GreenHillSceneTaskPointer_02;
extern s32 njReleaseTextureList(NJS_TEXLIST *list);

void BatabataTextureDest(task *tp)
{
    njReleaseTextureList(&green_hill_object_meshes_texture_list);
    GreenHillSceneTaskPointer_02 = NULL;
}

void BatabataTextureTaskExec(task *tp)
{
}

/* Actual Main API tags; local observed views stay explicit. */
typedef struct EnemyCore EnemyCore;
typedef struct EnemyAnimation EnemyAnimation;
#include "OBJECT/stg31_matrix48_types_gc.h"
#include <OBJECT/enemy_motion_entry_gc.h>
typedef NJS_VECTOR Vec3;
typedef struct Info {
    int type;
    int flags;
}
Info;
typedef struct Collision {
    char fields[12];
    Info *info;
}
Collision;
typedef struct Work {
    signed char mode;
    char f1[3];
    short flags;
    unsigned short timer;
    int ax;
    int ay;
    int az;
    Vec3 position;
    Vec3 scale;
    Collision *collision;
}
Work;
typedef struct Motion {
    float value;
    char f4[24];
    int angle;
    int roll;
    char f24[32];
    signed char player;
    char f45[3];
    short delay;
    short f4a;
    short flags;
    short f4e;
    char f50[8];
    Vec3 base;
    char f64[48];
    float distance;
    char f98[84];
    float radius;
    float height;
    char ff4[224];
    int limit;
    float range;
    float range2;
    float phase;
    char f1e4[15];
    char active;
    char f1f4[4];
    GC_GolemMotionEntry *profile;
    void *object;
}
Motion;
typedef struct Points {
    Vec3 left;
    Vec3 right;
    Vec3 leftDirection;
    Vec3 rightDirection;
}
Points;
typedef task Task;
extern CCL_INFO green_hill_object_meshes_collision_shapes[1];
extern NJS_CNK_OBJECT green_hill_object_meshes_object_04;
extern char green_hill_object_meshes_e_batatex_name[];
extern char green_hill_object_meshes_mantex_name[];
extern NJS_CNK_MODEL *green_hill_object_meshes_model_table[5];
extern GC_GolemMotionEntry green_hill_object_meshes_gc_golem_motion_entry_values[2];
f32 *GreenHillSceneFloatPointer;
Points *GreenHillScenePointsPointer;
NJS_MATRIX GreenHillSceneMatrixStorage_02;
task *GreenHillSceneTaskPointer_02;
extern void *syCalloc(int, int);
typedef struct EnemyWork EnemyWork;
extern EnemyWork *EnemyInitRewardGroup(task *);

extern void BatabataDisp(Task *);
extern void AddEnemyTechniqueScore(int);
extern void CreateHeldEnemyBall(int, void *, void *, Vec3 *, Vec3 *);
extern void EnemyReleaseGroup(Task *);
extern void DeadOut(Task *);
extern void njCalcVector(const NJS_MATRIX *, const Vec3 *, Vec3 *);
extern void EnemyReadHomeOffset(taskwk *, EnemyWork *);
extern void EnemySetHomePosition(taskwk *, EnemyWork *);
extern void EnemyUpdateAnimation(EnemyAnimation *);
extern void CreateEnemyFragmentGroup(taskwk *, NJS_CNK_MODEL **, NJS_TEXLIST *);
extern void EnemyOnDefeated(taskwk *, EnemyCore *);
typedef struct ContactWork ContactWork;
extern s32 EnemyFindPlayerNearHomeOffset(taskwk *, ContactWork *);
extern int player_touch_attacks(Task *);
extern s32 EnemyCheckDamage(taskwk *, EnemyWork *);
extern float sqrtf(float);
extern float fabsf(float);
void BataDestroy(Task *);
void CreateManTex(Task *t, Work *w) {
    void *p = syCalloc(1, sizeof(Points));
    Motion *m;
    if (p) {
        t->awp = TO_ANYWK(p);
        m = (Motion *)EnemyInitRewardGroup(t);
        CCL_Init(t, green_hill_object_meshes_collision_shapes, 1, 3);
        m->distance = -w->scale.x;
        m->object = &green_hill_object_meshes_object_04;
        m->angle = (w->ay & 0xFF00) + w->az;
        w->ax = 0;
        EnemyReadHomeOffset((taskwk *)(w), (EnemyWork *)(m));
        m->range = 3600.0f;
        m->limit = 0x71C7;
        m->range2 = (60.0f + w->scale.z) * (60.0f + w->scale.z);
        m->value = 0.0f;
        EnemySetHomePosition((taskwk *)(w), (EnemyWork *)(m));
        m->profile = green_hill_object_meshes_gc_golem_motion_entry_values;
        w->mode = 1;
        m->active = 0;
        EnemyUpdateAnimation((EnemyAnimation *)(&m->phase));
        m->radius = 6.0f;
        m->height = 1.5f;
        m->flags |= 4;
        m->flags |= 8;
        t->disp = BatabataDisp;
        t->dest = BataDestroy;
        if (!GreenHillSceneTaskPointer_02) {
            LoadNamedTextureList(green_hill_object_meshes_e_batatex_name, &green_hill_object_meshes_texture_list);
            GreenHillSceneTaskPointer_02 = CreateElementalTask(0, 0, BatabataTextureTaskExec, green_hill_object_meshes_mantex_name);
            GreenHillSceneTaskPointer_02->dest = BatabataTextureDest;
        }
    }
}

void BatabataCheckLaunchRange(Work *w, Motion *m)
/** Marks when a player is near the enemy's launch point. */
{
    if (EnemyFindPlayerNearHomeOffset((taskwk *)w, (ContactWork *) m )) w->flags |= 0x1000;
    else w->flags &= ~0x1000;
}

void StopBatabata(Work *w, Motion *motion)
{
    w->mode = 5;
}


void CheckBatabataDamage(Task *t, Work *w, Motion *m) {
    int score;
    if (EnemyCheckDamage((taskwk *)(w), (EnemyWork *)(m))) {
        w->mode = 4;
        w->collision->info->flags |= 0x10;
        w->timer = 0;
        EnemySetHomePosition((taskwk *)(w), (EnemyWork *)(m));
        CreateEnemyFragmentGroup((taskwk *)(w), green_hill_object_meshes_model_table, &green_hill_object_meshes_texture_list);
        score = 100;
        if (player_touch_attacks(t)) score <<= 1;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated((taskwk *)(w), (EnemyCore *)(m));
        if (m->flags & 0x400) {
            Vec3 angle;
            Vec3 scale;
            int player = m->player;
            angle.x = 0.0f;
            angle.y = 0.0f;
            angle.z = 0.0f;
            scale.x = scale.y = scale.z = 0.17f;
            CreateHeldEnemyBall(player, &green_hill_object_meshes_object_04, &green_hill_object_meshes_texture_list, &scale, &angle);
        }
    }
}

void UpdateBatabataFlightArc(Work *w, Motion *m) {
    float ratio;
    if (!sa2GameState.timeStopMask) {
        m->distance += 2.0f;
        ratio = m->distance * (1.0f / sqrtf(w->scale.x * w->scale.x));
        w->position.x = m->base.x + m->distance * njCos(m->angle);
        w->position.y = m->base.y + ratio * (w->scale.y * ratio);
        w->position.z = m->base.z - m->distance * njSin(m->angle);
        m->roll = (int)((16384.0f * ratio) * fabsf(ratio));
    }
}

void BataDestroy(Task *t)
{
    EnemyReleaseGroup( t );
}


void BataDeadOut(Task *t)
{
    DeadOut( t );
}


/** Waits for an eligible player to approach before starting the flyby. */
void BatabataWaitForLaunch(Task *t, Work *w, Motion *m) {
    BatabataCheckLaunchRange(w, m);
    if (!sa2GameState.timeStopMask) {
        w->timer++;
        if (m->delay <= w->timer) w->timer = m->delay;
    }
    if (w->timer >= m->delay && (w->flags & 0x1000)) {
        w->mode = 2;
        w->timer = 0;
        m->distance = -w->scale.x;
        w->position.x = m->base.x - w->scale.x * njCos(m->angle);
        w->position.y = m->base.y + w->scale.y;
        w->position.z = m->base.z + w->scale.x * njSin(m->angle);
    }
}

void BatabataFlyToCenter(Task *t, Work *w, Motion *m) {
    if (!sa2GameState.timeStopMask) {
        w->timer++;
        UpdateBatabataFlightArc(w, m);
        if (njDistanceP2P(&m->base, &w->position) < 30.0f) {
            m->active = 1;
            w->mode = 3;
            w->timer = 0;
        }
    }
    CheckBatabataDamage(t, w, m);
}

void BatabataReturnToStart(Task *t, Work *w, Motion *m) {
    if (!sa2GameState.timeStopMask) {
        w->timer++;
        UpdateBatabataFlightArc(w, m);
        if (w->scale.x < m->distance) {
            w->mode = 1;
            m->active = 0;
            m->delay = 180;
            w->timer = 0;
        }
    }
    CheckBatabataDamage(t, w, m);
}

void CaptureBatabataJointTransforms(void *object) {
    Vec3 point;
    Vec3 direction;
    if (object == &green_hill_object_meshes_object_04) {
        point.x = 4.9f;
        point.y = -3.3f;
        point.z = -3.9f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&GreenHillSceneMatrixStorage_02, &point, &GreenHillScenePointsPointer->right);
        point.x = -4.9f;
        point.y = -3.3f;
        point.z = -3.9f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&GreenHillSceneMatrixStorage_02, &point, &GreenHillScenePointsPointer->left);
        direction.z = -0.4f + 0.5f * (*GreenHillSceneFloatPointer);
        direction.y = 0.0f;
        direction.x = 0.0f;
        njCalcVector(0, &direction, &direction);
        njCalcVector(&GreenHillSceneMatrixStorage_02, &direction, &GreenHillScenePointsPointer->rightDirection);
        direction.z = -0.4f + 0.5f * (*GreenHillSceneFloatPointer);
        direction.y = 0.0f;
        direction.x = 0.0f;
        njCalcVector(0, &direction, &direction);
        njCalcVector(&GreenHillSceneMatrixStorage_02, &direction, &GreenHillScenePointsPointer->leftDirection);
    }
}

extern s8 defaultObjectLightIndex;
void ApplyIndexedLight(s32 index);
void EnemyDrawShadow(taskwk *work, EnemyWork *enemy);
void njSetChunkMotionCallback(void (*callback)(NJS_CNK_OBJECT *));
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *object, NJS_MOTION *motion, f32 frame);
void njCnkDrawCachedMotionLink(NJS_CNK_OBJECT *object, const NJS_MOTION_LINK *motion, f32 frame);

struct Points;

static_assert(OFFSET_OF(EnemyWork, drawPitch) == 0x20);
extern NJS_MATRIX GreenHillSceneMatrixStorage_02;
extern struct Points *GreenHillScenePointsPointer;
extern f32 *GreenHillSceneFloatPointer;
extern NJS_TEXLIST green_hill_object_meshes_texture_list;

void CaptureBatabataJointTransforms(void *object);

void BatabataDisp(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;
    u8 framePad[48]; // stack padding

    ApplyIndexedLight(8);
    if (work->mode != 1) {
        GreenHillSceneFloatPointer = &enemy->velocity.x;
        GreenHillScenePointsPointer = (struct Points *)tp->awp;
        /* The existing joint callback accepts the Chunk object as an opaque pointer. */
        njSetChunkMotionCallback((void (*)(NJS_CNK_OBJECT *))CaptureBatabataJointTransforms);
        njGetMatrix(&GreenHillSceneMatrixStorage_02);
        njInvertMatrix(&GreenHillSceneMatrixStorage_02);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, enemy->initialYaw + 0x4000);
        njRotateX(NULL, enemy->drawPitch);
        njSetTexture(&green_hill_object_meshes_texture_list);
        if (enemy->animation.mode != 2) {
            njCnkDrawCachedMotion(enemy->animation.object,
                                  enemy->animation.entries[enemy->animation.motion].motion,
                                  enemy->animation.frame);
        } else {
            njCnkDrawCachedMotionLink(enemy->animation.object, &enemy->animation.blended, enemy->animation.frame);
        }
        njPopMatrixEx();
        njSetChunkMotionCallback(NULL);
        EnemyDrawShadow(work, enemy);
    }
    ApplyIndexedLight(defaultObjectLightIndex);
}

#include <set.h>

struct Work;
struct Motion;

void CreateManTex(task *tp, struct Work *work);
void BatabataWaitForLaunch(task *tp, struct Work *work, struct Motion *motion);
void BatabataFlyToCenter(task *tp, struct Work *work, struct Motion *motion);
void BatabataReturnToStart(task *tp, struct Work *work, struct Motion *motion);
void StopBatabata(struct Work *work, struct Motion *motion);
void BataDeadOut(task *tp);
void EnemySavePositionAndReward(taskwk *work, EnemyWork *enemy);
void EnemyUpdateAnimation(EnemyAnimation *animation);

void EnemyBatabata(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;

    if (work->mode != 0 && work->mode != 2 && CheckRangeOut(tp)) {
        return;
    }

    switch (work->mode) {
    case 0:
        CreateManTex(tp, (struct Work *)work);
        return;
    case 1:
        BatabataWaitForLaunch(tp, (struct Work *)work, (struct Motion *)enemy);
        break;
    case 2:
        BatabataFlyToCenter(tp, (struct Work *)work, (struct Motion *)enemy);
        break;
    case 3:
        BatabataReturnToStart(tp, (struct Work *)work, (struct Motion *)enemy);
        break;
    case 4:
        StopBatabata((struct Work *)work, (struct Motion *)enemy);
        /* fall through */
    case 5:
        BataDeadOut(tp);
        return;
    }

    if (!sa2GameState.timeStopMask) {
        EnemySavePositionAndReward(work, enemy);
        EnemyUpdateAnimation(&enemy->animation);
    }
    if (work->mode != 1 && work->mode != 4) {
        CCL_Entry(tp);
    }
}

#include "assets/stg31D/e_bata.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
size_assert(CnkNormalStream15,372);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[58];
    Uint32 end;
} CnkNormalStream58;
size_assert(CnkNormalStream58,1404);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[61];
    Uint32 end;
} CnkNormalStream61;
size_assert(CnkNormalStream61,1476);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[7];
    Uint32 end;
} CnkNormalStream7;
size_assert(CnkNormalStream7,180);
extern char green_hill_object_meshes_gora2_name[6];
extern char green_hill_object_meshes_bee_name[4];
extern char green_hill_object_meshes_bata1_name[6];
extern char green_hill_object_meshes_tt_eye_name[7];
extern NJS_TEXNAME green_hill_object_meshes_texture_names[4];
extern NJS_TEXLIST green_hill_object_meshes_texture_list;
extern Sint16 green_hill_object_meshes_01_model_polygons[93];
extern CnkNormalStream15 green_hill_object_meshes_01_vertices;
extern NJS_CNK_MODEL green_hill_object_meshes_01_model;
extern NJS_CNK_OBJECT green_hill_object_meshes_object_01;
extern Sint16 green_hill_object_meshes_02_model_polygons[95];
extern CnkNormalStream7 green_hill_object_meshes_02_vertices;
extern NJS_CNK_MODEL green_hill_object_meshes_02_model;
extern NJS_CNK_OBJECT green_hill_object_meshes_object_02;
extern Sint16 green_hill_object_meshes_03_model_polygons[359];
extern CnkNormalStream58 green_hill_object_meshes_03_vertices;
extern NJS_CNK_MODEL green_hill_object_meshes_03_model;
extern NJS_CNK_OBJECT green_hill_object_meshes_object_03;
extern Sint16 green_hill_object_meshes_04_model_polygons[483];
extern CnkNormalStream61 green_hill_object_meshes_04_vertices;
extern NJS_CNK_MODEL green_hill_object_meshes_04_model;
extern NJS_CNK_OBJECT green_hill_object_meshes_object_04;
extern NJS_MKEY_A green_hill_object_meshes_angle_keys_01[3];
extern NJS_MKEY_A green_hill_object_meshes_angle_keys_02[3];
extern NJS_MDATA2 green_hill_object_meshes_motion_tracks[4];
extern NJS_MOTION green_hill_object_meshes_motion;

char green_hill_object_meshes_gora2_name[6] __attribute__((aligned(4))) = "gora2";

char green_hill_object_meshes_bee_name[4] __attribute__((aligned(4))) = "bee";

char green_hill_object_meshes_bata1_name[6] __attribute__((aligned(4))) = "bata1";

char green_hill_object_meshes_tt_eye_name[7] __attribute__((aligned(4))) = "tt_eye";

NJS_TEXNAME green_hill_object_meshes_texture_names[4] = {
#include "assets/stg31D/green_hill_object_meshes_texture_names.inc"
    { green_hill_object_meshes_texture_names_fields_0(green_hill_object_meshes_gora2_name) },
    { green_hill_object_meshes_texture_names_fields_1(green_hill_object_meshes_bee_name) },
    { green_hill_object_meshes_texture_names_fields_2(green_hill_object_meshes_bata1_name) },
    { green_hill_object_meshes_texture_names_fields_3(green_hill_object_meshes_tt_eye_name) },
};

NJS_TEXLIST green_hill_object_meshes_texture_list = {
#include "assets/stg31D/green_hill_object_meshes_texture_list.inc"
    green_hill_object_meshes_texture_list_fields_0(green_hill_object_meshes_texture_names)
};

Sint16 green_hill_object_meshes_01_model_polygons[93] = {
ASSET_green_hill_object_meshes_01_model_polygons
};

CnkNormalStream15 green_hill_object_meshes_01_vertices = {
ASSET_green_hill_object_meshes_01_vertices
};

NJS_CNK_MODEL green_hill_object_meshes_01_model = {
#include "assets/stg31D/green_hill_object_meshes_01_model.inc"
    green_hill_object_meshes_01_model_fields_0((Sint32*)&green_hill_object_meshes_01_vertices, green_hill_object_meshes_01_model_polygons)
};

NJS_CNK_OBJECT green_hill_object_meshes_object_01 = {
#include "assets/stg31D/green_hill_object_meshes_object_01.inc"
    green_hill_object_meshes_object_01_fields_0(&green_hill_object_meshes_01_model, NULL, NULL)
};

Sint16 green_hill_object_meshes_02_model_polygons[95] = {
ASSET_green_hill_object_meshes_02_model_polygons
};

CnkNormalStream7 green_hill_object_meshes_02_vertices = {
ASSET_green_hill_object_meshes_02_vertices
};

NJS_CNK_MODEL green_hill_object_meshes_02_model = {
#include "assets/stg31D/green_hill_object_meshes_02_model.inc"
    green_hill_object_meshes_02_model_fields_0((Sint32*)&green_hill_object_meshes_02_vertices, green_hill_object_meshes_02_model_polygons)
};

NJS_CNK_OBJECT green_hill_object_meshes_object_02 = {
#include "assets/stg31D/green_hill_object_meshes_object_02.inc"
    green_hill_object_meshes_object_02_fields_0(&green_hill_object_meshes_02_model, NULL, &green_hill_object_meshes_object_01)
};

Sint16 green_hill_object_meshes_03_model_polygons[359] = {
ASSET_green_hill_object_meshes_03_model_polygons
};

CnkNormalStream58 green_hill_object_meshes_03_vertices = {
ASSET_green_hill_object_meshes_03_vertices
};

NJS_CNK_MODEL green_hill_object_meshes_03_model = {
#include "assets/stg31D/green_hill_object_meshes_03_model.inc"
    green_hill_object_meshes_03_model_fields_0((Sint32*)&green_hill_object_meshes_03_vertices, green_hill_object_meshes_03_model_polygons)
};

NJS_CNK_OBJECT green_hill_object_meshes_object_03 = {
#include "assets/stg31D/green_hill_object_meshes_object_03.inc"
    green_hill_object_meshes_object_03_fields_0(&green_hill_object_meshes_03_model, NULL, &green_hill_object_meshes_object_02)
};

Sint16 green_hill_object_meshes_04_model_polygons[483] = {
ASSET_green_hill_object_meshes_04_model_polygons
};

CnkNormalStream61 green_hill_object_meshes_04_vertices = {
ASSET_green_hill_object_meshes_04_vertices
};

NJS_CNK_MODEL green_hill_object_meshes_04_model = {
#include "assets/stg31D/green_hill_object_meshes_04_model.inc"
    green_hill_object_meshes_04_model_fields_0((Sint32*)&green_hill_object_meshes_04_vertices, green_hill_object_meshes_04_model_polygons)
};

NJS_CNK_OBJECT green_hill_object_meshes_object_04 = {
#include "assets/stg31D/green_hill_object_meshes_object_04.inc"
    green_hill_object_meshes_object_04_fields_0(&green_hill_object_meshes_04_model, &green_hill_object_meshes_object_03, NULL)
};

NJS_MKEY_A green_hill_object_meshes_angle_keys_01[3] = {
ASSET_green_hill_object_meshes_angle_keys_01
};

NJS_MKEY_A green_hill_object_meshes_angle_keys_02[3] = {
ASSET_green_hill_object_meshes_angle_keys_02
};

NJS_MDATA2 green_hill_object_meshes_motion_tracks[4] = {
#include "assets/stg31D/green_hill_object_meshes_motion_tracks.inc"
    { green_hill_object_meshes_motion_tracks_fields_0(NULL, NULL) },
    { green_hill_object_meshes_motion_tracks_fields_1(NULL, green_hill_object_meshes_angle_keys_01) },
    { green_hill_object_meshes_motion_tracks_fields_2(NULL, green_hill_object_meshes_angle_keys_02) },
    { green_hill_object_meshes_motion_tracks_fields_3(NULL, NULL) },
};

NJS_MOTION green_hill_object_meshes_motion = {
#include "assets/stg31D/green_hill_object_meshes_motion.inc"
    green_hill_object_meshes_motion_fields_0(green_hill_object_meshes_motion_tracks)
};

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO green_hill_object_meshes_collision_shapes[1] = {
ASSET_green_hill_object_meshes_collision_shapes
};

#include <OBJECT/enemy_motion_entry_gc.h>

NJS_CNK_MODEL *green_hill_object_meshes_model_table[5] = {
#include "assets/stg31D/green_hill_object_meshes_model_table.inc"
    green_hill_object_meshes_model_table_fields_0(&green_hill_object_meshes_01_model, &green_hill_object_meshes_02_model, &green_hill_object_meshes_03_model, &green_hill_object_meshes_04_model),
};

GC_GolemMotionEntry green_hill_object_meshes_gc_golem_motion_entry_values[2] = {
#include "assets/stg31D/green_hill_object_meshes_gc_golem_motion_entry_values.inc"
    { green_hill_object_meshes_gc_golem_motion_entry_values_fields_0(&green_hill_object_meshes_motion) },
    { green_hill_object_meshes_gc_golem_motion_entry_values_fields_1(&green_hill_object_meshes_motion) },
};

char green_hill_object_meshes_e_batatex_name[10] __attribute__((aligned(4))) = "E_BATATEX";
char green_hill_object_meshes_mantex_name[7] __attribute__((aligned(4))) = "ManTex";

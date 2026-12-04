/** Bata enemy behavior from its timed wait through approach, patrol, and defeat. */
#include "assets/stg00D/e_bata.inc"
#include <MAIN/enemy_types.h>
#include "assets/stg00D/enemy_scene_models.inc"

/* The retail polygon arrays include their zero alignment word. */
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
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
extern char basic_test_gora2_label_2[6];
extern char basic_test_bee_text_2[4];
extern char basic_test_bata1_label[6];
extern char basic_test_tt_eye_text[7];
extern NJS_TEXNAME basic_test_enemy_scene_models_texture_names[4];
extern NJS_TEXLIST BataTextures;
extern Sint16 basic_test_enemy_scene_models_chunk_object_1_model_polygons[94];
extern CnkNormalStream15 basic_test_enemy_scene_models_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL basic_test_enemy_scene_models_chunk_object_1_model;
extern NJS_CNK_OBJECT basic_test_enemy_scene_models_chunk_object_1;
extern Sint16 basic_test_enemy_scene_models_chunk_object_2_model_polygons[96];
extern CnkNormalStream7 basic_test_enemy_scene_models_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL basic_test_enemy_scene_models_chunk_object_2_model;
extern NJS_CNK_OBJECT basic_test_enemy_scene_models_chunk_object_2;
extern Sint16 basic_test_enemy_scene_models_chunk_object_3_model_polygons[360];
extern CnkNormalStream58 basic_test_enemy_scene_models_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL basic_test_enemy_scene_models_chunk_object_3_model;
extern NJS_CNK_OBJECT basic_test_enemy_scene_models_chunk_object_3;
extern Sint16 basic_test_enemy_scene_models_chunk_object_4_model_polygons[484];
extern CnkNormalStream61 basic_test_enemy_scene_models_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL basic_test_enemy_scene_models_chunk_object_4_model;
extern NJS_CNK_OBJECT basic_test_enemy_scene_models_chunk_object_4;
extern NJS_MKEY_A basic_test_enemy_scene_models_angle_keys_1[3];
extern NJS_MKEY_A basic_test_enemy_scene_models_angle_keys_2[3];
extern NJS_MDATA2 basic_test_enemy_scene_models_motion_tracks[4];
extern NJS_MOTION basic_test_enemy_scene_models_motion;

char basic_test_gora2_label_2[6] __attribute__((aligned(4))) = "gora2";

char basic_test_bee_text_2[4] __attribute__((aligned(4))) = "bee";

char basic_test_bata1_label[6] __attribute__((aligned(4))) = "bata1";

char basic_test_tt_eye_text[7] __attribute__((aligned(4))) = "tt_eye";

NJS_TEXNAME basic_test_enemy_scene_models_texture_names[4] = { { basic_test_gora2_label_2, 0x0u, 0x0u }, { basic_test_bee_text_2, 0x0u, 0x0u }, { basic_test_bata1_label, 0x0u, 0x0u }, { basic_test_tt_eye_text, 0x0u, 0x0u } };

NJS_TEXLIST BataTextures = { basic_test_enemy_scene_models_texture_names, 4 };

Sint16 basic_test_enemy_scene_models_chunk_object_1_model_polygons[94] = {
ASSET_basic_test_enemy_scene_models_chunk_object_1_model_polygons
};

CnkNormalStream15 basic_test_enemy_scene_models_chunk_object_1_model_vertices = {
ASSET_basic_test_enemy_scene_models_chunk_object_1_model_vertices
};

NJS_CNK_MODEL basic_test_enemy_scene_models_chunk_object_1_model = {
#include "assets/stg00D/test_enemy_scene_models_chunk_object_1_model.inc"
    test_enemy_scene_models_chunk_object_1_model_fields_0((Sint32*)&basic_test_enemy_scene_models_chunk_object_1_model_vertices, basic_test_enemy_scene_models_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT basic_test_enemy_scene_models_chunk_object_1 = {
#include "assets/stg00D/basic_test_enemy_scene_models_chunk_object_1.inc"
    basic_test_enemy_scene_models_chunk_object_1_fields_0(&basic_test_enemy_scene_models_chunk_object_1_model, NULL, NULL)
};

Sint16 basic_test_enemy_scene_models_chunk_object_2_model_polygons[96] = {
ASSET_basic_test_enemy_scene_models_chunk_object_2_model_polygons
};

CnkNormalStream7 basic_test_enemy_scene_models_chunk_object_2_model_vertices = {
ASSET_basic_test_enemy_scene_models_chunk_object_2_model_vertices
};

NJS_CNK_MODEL basic_test_enemy_scene_models_chunk_object_2_model = {
#include "assets/stg00D/test_enemy_scene_models_chunk_object_2_model.inc"
    test_enemy_scene_models_chunk_object_2_model_fields_0((Sint32*)&basic_test_enemy_scene_models_chunk_object_2_model_vertices, basic_test_enemy_scene_models_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT basic_test_enemy_scene_models_chunk_object_2 = {
#include "assets/stg00D/basic_test_enemy_scene_models_chunk_object_2.inc"
    basic_test_enemy_scene_models_chunk_object_2_fields_0(&basic_test_enemy_scene_models_chunk_object_2_model, NULL, &basic_test_enemy_scene_models_chunk_object_1)
};

Sint16 basic_test_enemy_scene_models_chunk_object_3_model_polygons[360] = {
ASSET_basic_test_enemy_scene_models_chunk_object_3_model_polygons
};

CnkNormalStream58 basic_test_enemy_scene_models_chunk_object_3_model_vertices = {
ASSET_basic_test_enemy_scene_models_chunk_object_3_model_vertices
};

NJS_CNK_MODEL basic_test_enemy_scene_models_chunk_object_3_model = {
#include "assets/stg00D/test_enemy_scene_models_chunk_object_3_model.inc"
    test_enemy_scene_models_chunk_object_3_model_fields_0((Sint32*)&basic_test_enemy_scene_models_chunk_object_3_model_vertices, basic_test_enemy_scene_models_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT basic_test_enemy_scene_models_chunk_object_3 = {
#include "assets/stg00D/basic_test_enemy_scene_models_chunk_object_3.inc"
    basic_test_enemy_scene_models_chunk_object_3_fields_0(&basic_test_enemy_scene_models_chunk_object_3_model, NULL, &basic_test_enemy_scene_models_chunk_object_2)
};

Sint16 basic_test_enemy_scene_models_chunk_object_4_model_polygons[484] = {
ASSET_basic_test_enemy_scene_models_chunk_object_4_model_polygons
};

CnkNormalStream61 basic_test_enemy_scene_models_chunk_object_4_model_vertices = {
ASSET_basic_test_enemy_scene_models_chunk_object_4_model_vertices
};

NJS_CNK_MODEL basic_test_enemy_scene_models_chunk_object_4_model = {
#include "assets/stg00D/test_enemy_scene_models_chunk_object_4_model.inc"
    test_enemy_scene_models_chunk_object_4_model_fields_0((Sint32*)&basic_test_enemy_scene_models_chunk_object_4_model_vertices, basic_test_enemy_scene_models_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT basic_test_enemy_scene_models_chunk_object_4 = {
#include "assets/stg00D/basic_test_enemy_scene_models_chunk_object_4.inc"
    basic_test_enemy_scene_models_chunk_object_4_fields_0(&basic_test_enemy_scene_models_chunk_object_4_model, &basic_test_enemy_scene_models_chunk_object_3, NULL)
};

NJS_MKEY_A basic_test_enemy_scene_models_angle_keys_1[3] = {
ASSET_basic_test_enemy_scene_models_angle_keys_1
};

NJS_MKEY_A basic_test_enemy_scene_models_angle_keys_2[3] = {
ASSET_basic_test_enemy_scene_models_angle_keys_2
};

NJS_MDATA2 basic_test_enemy_scene_models_motion_tracks[4] = {
#include "assets/stg00D/basic_test_enemy_scene_models_motion_tracks.inc"
    basic_test_enemy_scene_models_motion_tracks_fields_0(basic_test_enemy_scene_models_angle_keys_1, basic_test_enemy_scene_models_angle_keys_2)
};

NJS_MOTION basic_test_enemy_scene_models_motion = {
#include "assets/stg00D/basic_test_enemy_scene_models_motion.inc"
    basic_test_enemy_scene_models_motion_fields_0(basic_test_enemy_scene_models_motion_tracks)
};

CCL_INFO BataCollision[1] = {
ASSET_BataCollision
};

NJS_CNK_MODEL *BataDebrisModels[5] = {
#include "assets/stg00D/BataDebrisModels.inc"
    BataDebrisModels_fields_0(&basic_test_enemy_scene_models_chunk_object_1_model, &basic_test_enemy_scene_models_chunk_object_2_model, &basic_test_enemy_scene_models_chunk_object_3_model, &basic_test_enemy_scene_models_chunk_object_4_model),
};
EnemyMotionEntry BataMotions[2] = {
#include "assets/stg00D/BataMotions.inc"
    { BataMotions_fields_0(&basic_test_enemy_scene_models_motion) },
    { BataMotions_fields_1(&basic_test_enemy_scene_models_motion) },
};
char BataTextureArchive[10] __attribute__((aligned(4))) = "E_BATATEX";
char BataTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";

#include <MAIN/enemy_local.h>
#include <MAIN/game_state.h>
#include <MAIN/ninja_texture_resources_local.h>
#include <MAIN/texture_list_load_api.h>

struct EnemyWork {
    NJS_VECTOR velocity;
    u8 opaqueBeforeAngle[0x10];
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
    NJS_POINT3 base;
    char f64[48];
    float distance;
    u8 opaqueBeforePhysics[0x24];
    EnemyPhysics physics;
    u8 opaqueBeforeLimit[0x14];
    int limit;
    f32 range;
    f32 range2;
    EnemyAnimation animation;
};
typedef struct BataTrail {
    NJS_POINT3 left;
    NJS_POINT3 right;
    NJS_VECTOR leftDirection;
    NJS_VECTOR rightDirection;
} BataTrail;

size_assert(EnemyWork, 0x210);
size_assert(BataTrail, 0x30);
static_assert(offsetof(EnemyWork, angle) == 0x1C);
static_assert(offsetof(EnemyWork, roll) == 0x20);
static_assert(offsetof(EnemyWork, flags) == 0x4C);
static_assert(offsetof(EnemyWork, base) == 0x58);
static_assert(offsetof(EnemyWork, distance) == 0x94);
static_assert(offsetof(EnemyWork, physics) == 0xBC);
static_assert(offsetof(EnemyWork, animation) == 0x1E0);

extern CCL_INFO BataCollision[1];
extern NJS_CNK_OBJECT basic_test_enemy_scene_models_chunk_object_4;
extern NJS_CNK_MODEL *BataDebrisModels[5];
extern EnemyMotionEntry BataMotions[2];
extern char BataTextureArchive[10];
extern char BataTextureTaskName[7];
extern NJS_TEXLIST BataTextures;
extern s8 defaultObjectLightIndex;

void ApplyIndexedLight(s32);
s32 player_touch_attacks(task *);
void AddEnemyTechniqueScore(s32);
f32 sqrtf(f32);
f32 fabsf(f32);
void njSetChunkMotionCallback(void (*)(NJS_CNK_OBJECT *));
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
void njCnkDrawCachedMotionLink(NJS_CNK_OBJECT *, const NJS_MOTION_LINK *, f32);
void BataDestroy(task *);
void BataDisplay(task *);

f32 *BataRenderSpeed;
BataTrail *BataRenderTrail;
NJS_MATRIX BataInverseMatrix;
task *BataTextureManager;

void BataReleaseTextures(task *unused)
{
    njReleaseTextureList(&BataTextures);
    BataTextureManager = 0;
}

#include <samt/core.h>
#include <samt/sonic/task.h>

void BataTextureTask(task *tp)
{
}

void BataInitialize(task *t, taskwk *w) {
    void *p = syCalloc(1, sizeof(BataTrail));
    EnemyWork *m;
    if (p) {
        t->awp = p;
        m = EnemyInitRewardGroup(t);
        CCL_Init(t, BataCollision, 1, 3);
        m->distance = -w->scl.x;
        m->animation.object = &basic_test_enemy_scene_models_chunk_object_4;
        m->angle = (w->ang.y & 0xFF00) + w->ang.z;
        w->ang.x = 0;
        EnemyReadHomeOffset(w, m);
        m->range = 3600.0f;
        m->limit = 0x71C7;
        m->range2 = (60.0f + w->scl.z) * (60.0f + w->scl.z);
        m->velocity.x = 0.0f;
        EnemySetHomePosition(w, m);
        m->animation.entries = BataMotions;
        w->mode = 1;
        m->animation.request = 0;
        EnemyUpdateAnimation(&m->animation);
        m->physics.shadow_radius = 6.0f;
        m->physics.shadow_ratio = 1.5f;
        m->flags |= 4;
        m->flags |= 8;
        t->disp = BataDisplay;
        t->dest = BataDestroy;
        if (!BataTextureManager) {
            LoadNamedTextureList(BataTextureArchive, &BataTextures);
            BataTextureManager = CreateElementalTask(0, 0, BataTextureTask, BataTextureTaskName);
            // DEV: original bug - the Bata texture-task destructor uses the unchecked allocation result.
            BataTextureManager->dest = BataReleaseTextures;
        }
    }
}

void BataCheckPlayerRange(taskwk *w, EnemyWork *m) {
    if (EnemyFindPlayerNearHomeOffset(w, m)) w->flag |= 0x1000;
    else w->flag &= ~0x1000;
}

void BataSetFinishMode(taskwk *w, EnemyWork *m)
{
    w->mode = 5;
}


void BataCheckHit(task *t, taskwk *w, EnemyWork *m) {
    int score;
    if (EnemyCheckDamage(w, m)) {
        w->mode = 4;
        w->cwp->info->attr |= 0x10;
        w->wtimer = 0;
        EnemySetHomePosition(w, m);
        CreateEnemyFragmentGroup(w, BataDebrisModels, &BataTextures);
        score = 100;
        if (player_touch_attacks(t)) score <<= 1;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(w, m);
        if (m->flags & 0x400) {
            NJS_POINT3 angle;
            NJS_POINT3 scale;
            int player = m->player;
            angle.x = 0.0f;
            angle.y = 0.0f;
            angle.z = 0.0f;
            scale.x = scale.y = scale.z = 0.17f;
            CreateHeldEnemyBall(player, &basic_test_enemy_scene_models_chunk_object_4, &BataTextures, &scale, &angle);
        }
    }
}

void BataMove(taskwk *w, EnemyWork *m) {
    float ratio;
    if (!sa2GameState.timeStopMask) {
        m->distance += 2.0f;
        ratio = m->distance * (1.0f / sqrtf(w->scl.x * w->scl.x));
        w->pos.x = m->base.x + m->distance * njCos(m->angle);
        w->pos.y = m->base.y + ratio * (w->scl.y * ratio);
        w->pos.z = m->base.z - m->distance * njSin(m->angle);
        m->roll = (int)((16384.0f * ratio) * fabsf(ratio));
    }
}

void BataDestroy(task *t)
{
    EnemyReleaseGroup( t );
}


void BataFinish(task *t)
{
    DeadOut( t );
}


/** Waits for the placement delay and a nearby player before starting the approach. */
void BataWait(task *t, taskwk *w, EnemyWork *m) {
    BataCheckPlayerRange(w, m);
    if (!sa2GameState.timeStopMask) {
        w->wtimer++;
        if (m->delay <= w->wtimer) w->wtimer = m->delay;
    }
    if (w->wtimer >= m->delay && (w->flag & 0x1000)) {
        w->mode = 2;
        w->wtimer = 0;
        m->distance = -w->scl.x;
        w->pos.x = m->base.x - w->scl.x * njCos(m->angle);
        w->pos.y = m->base.y + w->scl.y;
        w->pos.z = m->base.z + w->scl.x * njSin(m->angle);
    }
}

void BataApproach(task *t, taskwk *w, EnemyWork *m) {
    if (!sa2GameState.timeStopMask) {
        w->wtimer++;
        BataMove(w, m);
        if (njDistanceP2P(&m->base, &w->pos) < 30.0f) {
            m->animation.request = 1;
            w->mode = 3;
            w->wtimer = 0;
        }
    }
    BataCheckHit(t, w, m);
}

/** Returns Bata to its waiting state once it travels beyond its patrol range. */
void BataPatrol(task *t, taskwk *w, EnemyWork *m) {
    if (!sa2GameState.timeStopMask) {
        w->wtimer++;
        BataMove(w, m);
        if (w->scl.x < m->distance) {
            w->mode = 1;
            m->animation.request = 0;
            m->delay = 180;
            w->wtimer = 0;
        }
    }
    BataCheckHit(t, w, m);
}

void BataTransformEmitters(NJS_CNK_OBJECT *object) {
    NJS_POINT3 point;
    NJS_POINT3 direction;
    if (object == &basic_test_enemy_scene_models_chunk_object_4) {
        point.x = 4.9f;
        point.y = -3.3f;
        point.z = -3.9f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&BataInverseMatrix, &point, &BataRenderTrail->right);
        point.x = -4.9f;
        point.y = -3.3f;
        point.z = -3.9f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&BataInverseMatrix, &point, &BataRenderTrail->left);
        direction.z = -0.4f + 0.5f * (*BataRenderSpeed);
        direction.y = 0.0f;
        direction.x = 0.0f;
        njCalcVector(0, &direction, &direction);
        njCalcVector(&BataInverseMatrix, &direction, &BataRenderTrail->rightDirection);
        direction.z = -0.4f + 0.5f * (*BataRenderSpeed);
        direction.y = 0.0f;
        direction.x = 0.0f;
        njCalcVector(0, &direction, &direction);
        njCalcVector(&BataInverseMatrix, &direction, &BataRenderTrail->leftDirection);
    }
}

void BataDisplay(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;
    u8 framePad[48]; // stack padding

    ApplyIndexedLight(8);
    if (work->mode != 1) {
        BataRenderSpeed = &enemy->velocity.x;
        BataRenderTrail = (BataTrail *)tp->awp;
        njSetChunkMotionCallback(BataTransformEmitters);
        njGetMatrix(&BataInverseMatrix);
        njInvertMatrix(&BataInverseMatrix);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, enemy->angle + 0x4000);
        njRotateX(NULL, enemy->roll);
        njSetTexture(&BataTextures);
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

void BataExecute(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;

    if (work->mode != 0 && work->mode != 2 && CheckRangeOut(tp))
        return;

    switch (work->mode) {
    case 0:
        BataInitialize(tp, work);
        return;
    case 1:
        BataWait(tp, work, enemy);
        break;
    case 2:
        BataApproach(tp, work, enemy);
        break;
    case 3:
        BataPatrol(tp, work, enemy);
        break;
    case 4:
        BataSetFinishMode(work, enemy);
        /* fall through */
    case 5:
        BataFinish(tp);
        return;
    }

    if (!sa2GameState.timeStopMask) {
        EnemySavePositionAndReward(work, enemy);
        EnemyUpdateAnimation(&enemy->animation);
    }
    if (work->mode != 1 && work->mode != 4)
        CCL_Entry(tp);
}

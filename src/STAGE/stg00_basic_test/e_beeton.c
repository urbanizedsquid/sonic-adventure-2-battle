/** Beeton enemy AI, animation, and projectile effects. */
#include "assets/stg00D/e_beeton.inc"
#include <MAIN/enemy_types.h>
char basic_test_gora2_label_1[6] __attribute__((aligned(4))) = "gora2";
char basic_test_g_eye_text_1[6] __attribute__((aligned(4))) = "g_eye";
#include "assets/stg00D/render_objects.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
size_assert(CnkNormalStream22,540);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[38];
    Uint32 end;
} CnkNormalStream38;
size_assert(CnkNormalStream38,924);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
size_assert(CnkNormalStream4,108);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;
size_assert(CnkNormalStream50,1212);
extern char basic_test_uni1_label_1[5];
extern char basic_test_saru_body_text_1[10];
extern char basic_test_bee_text_1[4];
extern NJS_TEXNAME basic_test_render_objects_texture_names[5];
extern NJS_TEXLIST BeetonTextures;
extern Sint16 basic_test_render_objects_chunk_object_1_model_polygon_list[313];
extern CnkNormalStream50 basic_test_render_objects_vertex_list_1;
extern NJS_CNK_MODEL basic_test_render_objects_chunk_object_1_model;
extern NJS_CNK_OBJECT basic_test_render_objects_chunk_object_1;
extern Sint16 basic_test_render_objects_chunk_object_2_model_polygon_list[47];
extern CnkNormalStream4 basic_test_render_objects_vertex_list_2;
extern NJS_CNK_MODEL basic_test_render_objects_chunk_object_2_model;
extern NJS_CNK_OBJECT basic_test_render_objects_chunk_object_2;
extern Sint16 basic_test_render_objects_chunk_object_3_model_polygon_list[47];
extern CnkNormalStream4 basic_test_render_objects_vertex_list_3;
extern NJS_CNK_MODEL basic_test_render_objects_chunk_object_3_model;
extern NJS_CNK_OBJECT basic_test_render_objects_chunk_object_3;
extern Sint16 basic_test_render_objects_chunk_object_4_model_polygon_list[199];
extern CnkNormalStream22 basic_test_render_objects_vertex_list_4;
extern NJS_CNK_MODEL basic_test_render_objects_chunk_object_4_model;
extern NJS_CNK_OBJECT basic_test_render_objects_chunk_object_4;
extern Sint16 basic_test_render_objects_chunk_object_5_model_polygon_list[289];
extern CnkNormalStream38 basic_test_render_objects_vertex_list_5;
extern NJS_CNK_MODEL basic_test_render_objects_chunk_object_5_model;
extern NJS_CNK_OBJECT basic_test_render_objects_chunk_object_5;
extern NJS_MKEY_A basic_test_render_objects_motion_1_node_1_rotation_keys[3];
extern NJS_MKEY_A basic_test_render_objects_motion_1_node_2_rotation_keys[3];
extern NJS_MKEY_A basic_test_render_objects_motion_1_node_3_rotation_keys[3];
extern NJS_MDATA2 basic_test_render_objects_motion_1_tracks[5];
extern NJS_MOTION basic_test_render_objects_motion_1;
extern NJS_MKEY_A basic_test_render_objects_motion_2_node_0_rotation_keys[4];
extern NJS_MKEY_A basic_test_render_objects_motion_2_node_1_rotation_keys[4];
extern NJS_MKEY_A basic_test_render_objects_motion_2_node_2_rotation_keys[4];
extern NJS_MKEY_A basic_test_render_objects_motion_2_node_3_rotation_keys[4];
extern NJS_MKEY_A basic_test_render_objects_motion_2_node_4_rotation_keys[4];
extern NJS_MDATA2 basic_test_render_objects_motion_2_tracks[5];
extern NJS_MOTION basic_test_render_objects_motion_2;
extern NJS_MKEY_A basic_test_render_objects_motion_3_node_0_rotation_keys[2];
extern NJS_MKEY_A basic_test_render_objects_motion_3_node_1_rotation_keys[3];
extern NJS_MKEY_A basic_test_render_objects_motion_3_node_2_rotation_keys[3];
extern NJS_MKEY_A basic_test_render_objects_motion_3_node_3_rotation_keys[3];
extern NJS_MKEY_A basic_test_render_objects_motion_3_node_4_rotation_keys[2];
extern NJS_MDATA2 basic_test_render_objects_motion_3_tracks[5];
extern NJS_MOTION basic_test_render_objects_motion_3;
extern char basic_test_gora2_label_1[6];
extern char basic_test_g_eye_text_1[6];

char basic_test_uni1_label_1[5] __attribute__((aligned(4))) = "uni1";

char basic_test_saru_body_text_1[10] __attribute__((aligned(4))) = "saru_body";

char basic_test_bee_text_1[4] __attribute__((aligned(4))) = "bee";

NJS_TEXNAME basic_test_render_objects_texture_names[5] = { { basic_test_gora2_label_1, 0x0u, 0x0u }, { basic_test_g_eye_text_1, 0x0u, 0x0u }, { basic_test_uni1_label_1, 0x0u, 0x0u }, { basic_test_saru_body_text_1, 0x0u, 0x0u }, { basic_test_bee_text_1, 0x0u, 0x0u } };

NJS_TEXLIST BeetonTextures = { basic_test_render_objects_texture_names, 5 };

Sint16 basic_test_render_objects_chunk_object_1_model_polygon_list[313] = {
ASSET_basic_test_render_objects_chunk_object_1_model_polygon_list
};

CnkNormalStream50 basic_test_render_objects_vertex_list_1 = {
ASSET_basic_test_render_objects_vertex_list_1
};

NJS_CNK_MODEL basic_test_render_objects_chunk_object_1_model = {
#include "assets/stg00D/test_render_objects_chunk_object_1_model.inc"
    test_render_objects_chunk_object_1_model_fields_0((Sint32*)&basic_test_render_objects_vertex_list_1, basic_test_render_objects_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_render_objects_chunk_object_1 = {
#include "assets/stg00D/basic_test_render_objects_chunk_object_1.inc"
    basic_test_render_objects_chunk_object_1_fields_0(&basic_test_render_objects_chunk_object_1_model, NULL, NULL)
};

Sint16 basic_test_render_objects_chunk_object_2_model_polygon_list[47] = {
ASSET_basic_test_render_objects_chunk_object_2_model_polygon_list
};

CnkNormalStream4 basic_test_render_objects_vertex_list_2 = {
ASSET_basic_test_render_objects_vertex_list_2
};

NJS_CNK_MODEL basic_test_render_objects_chunk_object_2_model = {
#include "assets/stg00D/test_render_objects_chunk_object_2_model.inc"
    test_render_objects_chunk_object_2_model_fields_0((Sint32*)&basic_test_render_objects_vertex_list_2, basic_test_render_objects_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_render_objects_chunk_object_2 = {
#include "assets/stg00D/basic_test_render_objects_chunk_object_2.inc"
    basic_test_render_objects_chunk_object_2_fields_0(&basic_test_render_objects_chunk_object_2_model, NULL, &basic_test_render_objects_chunk_object_1)
};

Sint16 basic_test_render_objects_chunk_object_3_model_polygon_list[47] = {
ASSET_basic_test_render_objects_chunk_object_3_model_polygon_list
};

CnkNormalStream4 basic_test_render_objects_vertex_list_3 = {
ASSET_basic_test_render_objects_vertex_list_3
};

NJS_CNK_MODEL basic_test_render_objects_chunk_object_3_model = {
#include "assets/stg00D/test_render_objects_chunk_object_3_model.inc"
    test_render_objects_chunk_object_3_model_fields_0((Sint32*)&basic_test_render_objects_vertex_list_3, basic_test_render_objects_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_render_objects_chunk_object_3 = {
#include "assets/stg00D/basic_test_render_objects_chunk_object_3.inc"
    basic_test_render_objects_chunk_object_3_fields_0(&basic_test_render_objects_chunk_object_3_model, NULL, &basic_test_render_objects_chunk_object_2)
};

Sint16 basic_test_render_objects_chunk_object_4_model_polygon_list[199] = {
ASSET_basic_test_render_objects_chunk_object_4_model_polygon_list
};

CnkNormalStream22 basic_test_render_objects_vertex_list_4 = {
ASSET_basic_test_render_objects_vertex_list_4
};

NJS_CNK_MODEL basic_test_render_objects_chunk_object_4_model = {
#include "assets/stg00D/test_render_objects_chunk_object_4_model.inc"
    test_render_objects_chunk_object_4_model_fields_0((Sint32*)&basic_test_render_objects_vertex_list_4, basic_test_render_objects_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_render_objects_chunk_object_4 = {
#include "assets/stg00D/basic_test_render_objects_chunk_object_4.inc"
    basic_test_render_objects_chunk_object_4_fields_0(&basic_test_render_objects_chunk_object_4_model, NULL, &basic_test_render_objects_chunk_object_3)
};

Sint16 basic_test_render_objects_chunk_object_5_model_polygon_list[289] = {
ASSET_basic_test_render_objects_chunk_object_5_model_polygon_list
};

CnkNormalStream38 basic_test_render_objects_vertex_list_5 = {
ASSET_basic_test_render_objects_vertex_list_5
};

NJS_CNK_MODEL basic_test_render_objects_chunk_object_5_model = {
#include "assets/stg00D/test_render_objects_chunk_object_5_model.inc"
    test_render_objects_chunk_object_5_model_fields_0((Sint32*)&basic_test_render_objects_vertex_list_5, basic_test_render_objects_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_render_objects_chunk_object_5 = {
#include "assets/stg00D/basic_test_render_objects_chunk_object_5.inc"
    basic_test_render_objects_chunk_object_5_fields_0(&basic_test_render_objects_chunk_object_5_model, &basic_test_render_objects_chunk_object_4, NULL)
};

NJS_MKEY_A basic_test_render_objects_motion_1_node_1_rotation_keys[3] = {
ASSET_basic_test_render_objects_motion_1_node_1_rotation_keys
};

NJS_MKEY_A basic_test_render_objects_motion_1_node_2_rotation_keys[3] = {
ASSET_basic_test_render_objects_motion_1_node_2_rotation_keys
};

NJS_MKEY_A basic_test_render_objects_motion_1_node_3_rotation_keys[3] = {
ASSET_basic_test_render_objects_motion_1_node_3_rotation_keys
};

NJS_MDATA2 basic_test_render_objects_motion_1_tracks[5] = {
#include "assets/stg00D/basic_test_render_objects_motion_1_tracks.inc"
    basic_test_render_objects_motion_1_tracks_fields_0(basic_test_render_objects_motion_1_node_1_rotation_keys, basic_test_render_objects_motion_1_node_2_rotation_keys, basic_test_render_objects_motion_1_node_3_rotation_keys)
};

NJS_MOTION basic_test_render_objects_motion_1 = {
#include "assets/stg00D/basic_test_render_objects_motion_1.inc"
    basic_test_render_objects_motion_1_fields_0(basic_test_render_objects_motion_1_tracks)
};

NJS_MKEY_A basic_test_render_objects_motion_2_node_0_rotation_keys[4] = {
ASSET_basic_test_render_objects_motion_2_node_0_rotation_keys
};

NJS_MKEY_A basic_test_render_objects_motion_2_node_1_rotation_keys[4] = {
ASSET_basic_test_render_objects_motion_2_node_1_rotation_keys
};

NJS_MKEY_A basic_test_render_objects_motion_2_node_2_rotation_keys[4] = {
ASSET_basic_test_render_objects_motion_2_node_2_rotation_keys
};

NJS_MKEY_A basic_test_render_objects_motion_2_node_3_rotation_keys[4] = {
ASSET_basic_test_render_objects_motion_2_node_3_rotation_keys
};

NJS_MKEY_A basic_test_render_objects_motion_2_node_4_rotation_keys[4] = {
ASSET_basic_test_render_objects_motion_2_node_4_rotation_keys
};

NJS_MDATA2 basic_test_render_objects_motion_2_tracks[5] = {
#include "assets/stg00D/basic_test_render_objects_motion_2_tracks.inc"
    basic_test_render_objects_motion_2_tracks_fields_0(basic_test_render_objects_motion_2_node_0_rotation_keys, basic_test_render_objects_motion_2_node_1_rotation_keys, basic_test_render_objects_motion_2_node_2_rotation_keys, basic_test_render_objects_motion_2_node_3_rotation_keys, basic_test_render_objects_motion_2_node_4_rotation_keys)
};

NJS_MOTION basic_test_render_objects_motion_2 = {
#include "assets/stg00D/basic_test_render_objects_motion_2.inc"
    basic_test_render_objects_motion_2_fields_0(basic_test_render_objects_motion_2_tracks)
};

NJS_MKEY_A basic_test_render_objects_motion_3_node_0_rotation_keys[2] = {
ASSET_basic_test_render_objects_motion_3_node_0_rotation_keys
};

NJS_MKEY_A basic_test_render_objects_motion_3_node_1_rotation_keys[3] = {
ASSET_basic_test_render_objects_motion_3_node_1_rotation_keys
};

NJS_MKEY_A basic_test_render_objects_motion_3_node_2_rotation_keys[3] = {
ASSET_basic_test_render_objects_motion_3_node_2_rotation_keys
};

NJS_MKEY_A basic_test_render_objects_motion_3_node_3_rotation_keys[3] = {
ASSET_basic_test_render_objects_motion_3_node_3_rotation_keys
};

NJS_MKEY_A basic_test_render_objects_motion_3_node_4_rotation_keys[2] = {
ASSET_basic_test_render_objects_motion_3_node_4_rotation_keys
};

NJS_MDATA2 basic_test_render_objects_motion_3_tracks[5] = {
#include "assets/stg00D/basic_test_render_objects_motion_3_tracks.inc"
    basic_test_render_objects_motion_3_tracks_fields_0(basic_test_render_objects_motion_3_node_0_rotation_keys, basic_test_render_objects_motion_3_node_1_rotation_keys, basic_test_render_objects_motion_3_node_2_rotation_keys, basic_test_render_objects_motion_3_node_3_rotation_keys, basic_test_render_objects_motion_3_node_4_rotation_keys)
};

NJS_MOTION basic_test_render_objects_motion_3 = {
#include "assets/stg00D/basic_test_render_objects_motion_3.inc"
    basic_test_render_objects_motion_3_fields_0(basic_test_render_objects_motion_3_tracks)
};

CCL_INFO BeetonCollision[1] = {
ASSET_BeetonCollision
};

NJS_CNK_MODEL *BeetonDebrisModels[6] = {
#include "assets/stg00D/BeetonDebrisModels.inc"
    BeetonDebrisModels_fields_0(&basic_test_render_objects_chunk_object_1_model, &basic_test_render_objects_chunk_object_2_model, &basic_test_render_objects_chunk_object_3_model, &basic_test_render_objects_chunk_object_4_model, &basic_test_render_objects_chunk_object_5_model),
};
EnemyMotionEntry BeetonMotions[4] = {
#include "assets/stg00D/BeetonMotions.inc"
    { BeetonMotions_fields_0(&basic_test_render_objects_motion_1) },
    { BeetonMotions_fields_1(&basic_test_render_objects_motion_2) },
    { BeetonMotions_fields_2(&basic_test_render_objects_motion_3) },
    { BeetonMotions_fields_3(&basic_test_render_objects_motion_2) },
};
char BeetonTextureArchive[12] __attribute__((aligned(4))) = "E_BEETONTEX";
char BeetonTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";

#include <MAIN/enemy_local.h>
#include <MAIN/game_state.h>
#include <MAIN/ninja_texture_resources_local.h>
#include <MAIN/texture_list_load_api.h>
#include <MAIN/player_nearest_api.h>

struct EnemyWork {
    NJS_POINT3 velocity;
    NJS_POINT3 acceleration;
    int targetPitch;
    int heading;
    char motionAndLockonBytes[36];
    signed char light;
    signed char rewardGroup;
    signed char opaqueByteBeforeShots;
    signed char shots;
    short duration;
    short opaqueHalfwordBeforeFlags;
    short flags;
    char opaqueBeforeTarget[10];
    NJS_POINT3 target;
    char targetAndHomeMotionBytes[48];
    float projectileSpeed;
    float height;
    u8 opaqueBeforePhysics[32];
    EnemyPhysics physics;
    f32 velocityScale;
    Angle phase;
    Angle turn;
    u8 rotationAndTargetAngleBytes[8];
    int cone;
    float range;
    float rangeSquared;
    EnemyAnimation animation;
};

size_assert(EnemyWork, 0x210);
static_assert(offsetof(EnemyWork, flags) == 0x4C);
static_assert(offsetof(EnemyWork, target) == 0x58);
static_assert(offsetof(EnemyWork, physics) == 0xBC);
static_assert(offsetof(EnemyWork, phase) == 0x1C4);
static_assert(offsetof(EnemyWork, animation) == 0x1E0);

extern CCL_INFO BeetonCollision[1];
extern NJS_TEXLIST BeetonTextures;
extern NJS_CNK_OBJECT basic_test_render_objects_chunk_object_5;
extern NJS_CNK_MODEL *BeetonDebrisModels[6];
extern EnemyMotionEntry BeetonMotions[4];
extern char BeetonTextureArchive[12];
extern char BeetonTextureTaskName[7];
extern const f32 basic_test_e_beeton_parameters[2];
extern s8 defaultObjectLightIndex;

void ApplyIndexedLight(s32);
s32 player_touch_attacks(task *);
void AddEnemyTechniqueScore(s32);
void SE_Stop_ID(const void *);
f32 asinf(f32);
f32 atan2f(f32, f32);
void LoadEnemyBulletTextures(void);
void CreateEnemyBullet(task *, s32, const NJS_VECTOR *, const NJS_POINT3 *);
void LoadShrinkingSpriteTextures(void);
void SpawnShrinkingSprite(task *, s32, NJS_POINT3 *, NJS_VECTOR *);
void njSetChunkMotionCallback(void (*)(NJS_CNK_OBJECT *));
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
void njCnkDrawCachedMotionLink(NJS_CNK_OBJECT *, const NJS_MOTION_LINK *, f32);
void BeetonDestroy(task *);
void BeetonDisplay(task *);

EnemyWork *BeetonRenderWork;
NJS_POINT3 *BeetonEmitterVectors;
NJS_MATRIX BeetonInverseMatrix;
task *BeetonTextureManager;

void BeetonReleaseTextures(task *unused)
{
    njReleaseTextureList(&BeetonTextures);
    BeetonTextureManager = 0;
}

void BeetonTextureTask(task *unused) { }

void BeetonInitialize(task *t, taskwk *w) {
    void *p = syCalloc(1, 48);
    if (p) {
        EnemyWork *e;
        t->awp = p;
        e = EnemyInitRewardGroup(t);
        CCL_Init(t, BeetonCollision, 1, 3);
        e->shots = w->ang.x & 255;
        e->duration = (short)w->ang.z;
        if (e->duration < 60) e->duration = 60;
        e->projectileSpeed = 5.0f;
        e->height = w->scl.y;
        e->animation.object = &basic_test_render_objects_chunk_object_5;
        LoadEnemyBulletTextures();
        e->heading = w->ang.y & 0xFF00;
        w->ang.x = 0;
        w->ang.z = 0;
        w->scl.y = 1.0f;
        EnemyReadHomeOffset(w, e);
        e->range = 3600.0f;
        e->cone = 0x71C7;
        e->rangeSquared = (60.0f + w->scl.z) * (60.0f + w->scl.z);
        e->velocity.x = 0.0f;
        e->turn = 0x800;
        EnemySetHomePosition(w, e);
        e->animation.entries = BeetonMotions;
        w->mode = 1;
        e->animation.request = 0;
        EnemyUpdateAnimation(&e->animation);
        e->physics.shadow_radius = 6.0f;
        e->physics.shadow_ratio = 1.5f;
        e->flags |= 4;
        e->flags |= 8;
        t->disp = BeetonDisplay;
        t->dest = BeetonDestroy;
        LoadShrinkingSpriteTextures();
        if (!BeetonTextureManager) {
            LoadNamedTextureList(BeetonTextureArchive, &BeetonTextures);
            BeetonTextureManager = CreateElementalTask(0, 0, BeetonTextureTask, BeetonTextureTaskName);
            // DEV: original bug - this enemy stores the texture-task destructor even if task creation returns NULL.
            BeetonTextureManager->dest = BeetonReleaseTextures;
        }
    }
}

void BeetonFaceNearestPlayer(taskwk *w, EnemyWork *e, void *p)
#define BEETON_AIM_FLAGS w->flag
#define BEETON_AIM_POSITION &w->pos
#define BEETON_AIM_TURN_TO_PLAYER EnemyTurnToPlayer(w, e, player)
{
    if (!sa2GameState.timeStopMask && (BEETON_AIM_FLAGS & 0x1000)) {
        int player = FindNearestPlayerIndex(BEETON_AIM_POSITION);
        if (player == 0) goto apply;
        if (player != 1) return;
    apply: BEETON_AIM_TURN_TO_PLAYER;
    }
}
#undef BEETON_AIM_TURN_TO_PLAYER
#undef BEETON_AIM_POSITION
#undef BEETON_AIM_FLAGS

void BeetonCheckApproachRange(taskwk *w, EnemyWork *e) {
    if (EnemyFindPlayerNearHomeOffset(w, e)) w->flag |= 0x1000;
    else w->flag &= ~0x1000;
}

void BeetonSetFinishMode(taskwk *w, EnemyWork *unused)
{
     w -> mode  = 6;
}


void BeetonCheckHit(task *t, taskwk *w, EnemyWork *e) {
    if (EnemyCheckDamage(w, e)) {
        int score;
        w->mode = 5;
        w->cwp->info->attr |= 0x10;
        w->wtimer = 0;
        EnemySetHomePosition(w, e);
        CreateEnemyFragmentGroup(w, BeetonDebrisModels, &BeetonTextures);
        score = 100;
        if (player_touch_attacks(t)) score *= 2;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(w, e);
        if (e->flags & 0x400) {
            NJS_POINT3 position;
            NJS_POINT3 scale;
            int light = e->light;
            position.x = 0.0f;
            position.y = 0.0f;
            position.z = 0.0f;
            scale.x = scale.y = scale.z = 0.17f;
            CreateHeldEnemyBall(light, &basic_test_render_objects_chunk_object_5, &BeetonTextures, &scale, &position);
        }
    }
}

#define BEETON_PLAYER_WITHIN_HOME_RANGE EnemyFindPlayerNearHome(w, e)
#define BEETON_ATTACK_FLAGS w->flag
void BeetonCheckAttackRange(taskwk *w, EnemyWork *e)
{
    if (BEETON_PLAYER_WITHIN_HOME_RANGE)
        BEETON_ATTACK_FLAGS |= 0x1000;
    else
        BEETON_ATTACK_FLAGS &= ~0x1000;
}
#undef BEETON_ATTACK_FLAGS
#undef BEETON_PLAYER_WITHIN_HOME_RANGE

void BeetonMove(taskwk *w, EnemyWork *e) {
    if (!sa2GameState.timeStopMask) {
        e->velocity.x += e->acceleration.x;
        e->velocity.z += e->acceleration.z;
        if (e->velocity.x > 2.0f) e->velocity.x = 2.0f;
        w->pos.x += e->velocity.x * njCos(e->heading);
        w->pos.z += -e->velocity.x * njSin(e->heading);
        w->pos.y -= w->scl.y * njSin(e->phase);
        e->phase += 0x300;
        w->pos.y += w->scl.y * njSin(e->phase);
    }
}

void BeetonTransformMuzzle(taskwk *w, NJS_POINT3 *p)
{
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(& w -> pos );
    njRotateY(0,  w -> ang .y);
    njCalcPoint(0,  p ,  p );
    njPopMatrixEx();
}


void BeetonAimAtPlayer(taskwk *w, void *unused, NJS_POINT3 *position, NJS_POINT3 *velocity) {
    NJS_POINT3 target;
    float distance;
    float vertical;
    int pitch;
    int yaw;
    target = playertwp[FindNearestPlayerIndex(&w->pos)]->cwp->info->center;
    distance = njDistanceP2P(position, &target);
    vertical = target.y - position->y;
    if (0.0f != distance) {
        pitch = 10430.38043493439 * asinf(vertical / distance);
        yaw = 10430.38043493439 * atan2f(position->z - target.z, target.x - position->x);
    }
    else {
        pitch = 0xD000;
        yaw = w->ang.y;
    }
    pitch = AdjustAngle(0xE000, pitch, 0x2000);
    yaw = AdjustAngle(w->ang.y, yaw, 0x800);
    njPushMatrix(&nj_unit_matrix);
    njRotateY(0, yaw);
    njRotateZ(0, pitch);
    njCalcVector(0, velocity, velocity);
    njPopMatrixEx();
}

void BeetonFire(task *t, taskwk *w, EnemyWork *e) {
    NJS_POINT3 position;
    NJS_POINT3 velocity;
    void *effects = t->awp;
    position.x = 4.0f;
    position.y = -13.4f;
    position.z = 0.0f;
    BeetonTransformMuzzle(w, &position);
    velocity.x = e->projectileSpeed;
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    BeetonAimAtPlayer(w, effects, &position, &velocity);
    CreateEnemyBullet(t, 1, &velocity, &position);
}

void BeetonDestroy(task *t)
{
    EnemyReleaseGroup( t );
    SE_Stop_ID( t );
}


void BeetonFinish(task *t)
{
    DeadOut( t );
}


void BeetonWait(task *t, taskwk *w, EnemyWork *e) {
    BeetonCheckApproachRange(w, e);
    if (!sa2GameState.timeStopMask) w->wtimer++;
    if (w->flag & 0x1000) {
        w->mode = 2;
        w->wtimer = 0;
        e->rangeSquared = (60.0f + e->height) * (60.0f + e->height);
        w->pos.x += -w->scl.x * njCos(e->heading);
        w->pos.z += w->scl.x * njSin(e->heading);
        e->velocity.x = 0.0f;
        e->acceleration.x = 0.1f;
    }
}

void BeetonApproach(task *t, taskwk *w, EnemyWork *e) {
    if (!sa2GameState.timeStopMask) {
        float speed;
        w->wtimer++;
        BeetonMove(w, e);
        speed = njScalor(&e->velocity);
        if (njDistanceP2P(&e->target, &w->pos) < speed) {
            w->pos = e->target;
            e->animation.request = 1;
            w->mode = 3;
            w->wtimer = e->duration - 60;
            e->velocity.x = 0.0f;
            e->acceleration.x = 0.0f;
        }
    }
    BeetonCheckHit(t, w, e);
}

/** Faces the nearest player and fires timed bursts until the player leaves its attack range. */
void BeetonAttack(task *t, taskwk *w, EnemyWork *e) {
    BeetonCheckAttackRange(w, e);
    BeetonFaceNearestPlayer(w, e, t->awp);
    BeetonMove(w, e);
    BeetonCheckHit(t, w, e);
    if (w->mode != 5) {
        if (!sa2GameState.timeStopMask) w->wtimer++;
        if (!(w->flag & 0x1000)) {
            w->wtimer = 0;
            e->animation.request = 3;
            w->mode = 4;
            e->velocity.x = 0.0f;
            e->acceleration.x = 0.1f;
        }
        else if (e->shots > 0 && w->wtimer > e->duration && e->animation.motion == 2) {
            if (w->smode < 0) {
                BeetonFire(t, w, e);
                w->btimer++;
                w->smode = 40;
            }
            else w->smode--;
            if (w->btimer >= e->shots) {
                w->btimer = 0;
                w->wtimer = 0;
            }
        }
    }
}

/** Turns Beeton back to its original heading before allowing it to move again. */
void BeetonReturn(task *t, taskwk *w, EnemyWork *e) {
    if (!sa2GameState.timeStopMask) {
        w->wtimer++;
        w->ang.y = AdjustAngle(w->ang.y, e->heading, 0x800);
        if (DiffAngle(w->ang.y, e->heading) < 0x800) BeetonMove(w, e);
    }
    BeetonCheckHit(t, w, e);
}

void BeetonTransformEmitters(NJS_CNK_OBJECT *model) {
    if (model == &basic_test_render_objects_chunk_object_5) {
        NJS_POINT3 point;
        NJS_POINT3 velocity;
        point.x = 4.9f;
        point.y = -3.3f;
        point.z = -3.9f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&BeetonInverseMatrix, &point, &BeetonEmitterVectors[1]);
        point.x = -4.9f;
        point.y = -3.3f;
        point.z = -3.9f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&BeetonInverseMatrix, &point, &BeetonEmitterVectors[0]);
        velocity.z = -0.4f + basic_test_e_beeton_parameters[0] * BeetonRenderWork->velocity.x;
        velocity.y = 0.0f;
        velocity.x = 0.0f;
        njCalcVector(0, &velocity, &velocity);
        njCalcVector(&BeetonInverseMatrix, &velocity, &BeetonEmitterVectors[3]);
        velocity.z = -0.4f + basic_test_e_beeton_parameters[0] * BeetonRenderWork->velocity.x;
        velocity.y = 0.0f;
        velocity.x = 0.0f;
        njCalcVector(0, &velocity, &velocity);
        njCalcVector(&BeetonInverseMatrix, &velocity, &BeetonEmitterVectors[2]);
    }
}

const float basic_test_e_beeton_parameters[2] = {
ASSET_basic_test_e_beeton_parameters
};

void BeetonDisplay(task *tp)
{
    u8 framePad[64]; // stack padding
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;

    ApplyIndexedLight(8);
    if (work->mode != 1) {
        BeetonRenderWork = enemy;
        BeetonEmitterVectors = (NJS_POINT3 *)tp->awp;
        njSetChunkMotionCallback(BeetonTransformEmitters);
        njGetMatrix(&BeetonInverseMatrix);
        njInvertMatrix(&BeetonInverseMatrix);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y + 0x4000);
        njSetTexture(&BeetonTextures);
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

void BeetonExecute(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;
    NJS_POINT3 *points = (NJS_POINT3 *)tp->awp;

    if (work->mode != 0 && work->mode != 2 && CheckRangeOut(tp))
        return;
    switch (work->mode) {
    case 0:
        BeetonInitialize(tp, work);
        return;
    case 1:
        BeetonWait(tp, work, enemy);
        break;
    case 2:
        BeetonApproach(tp, work, enemy);
        break;
    case 3:
        BeetonAttack(tp, work, enemy);
        break;
    case 4:
        BeetonReturn(tp, work, enemy);
        break;
    case 5:
        BeetonSetFinishMode(work, enemy);
        /* fall through */
    case 6:
        BeetonFinish(tp);
        return;
    }
    if (!sa2GameState.timeStopMask) {
        EnemySavePositionAndReward(work, enemy);
        EnemyUpdateAnimation(&enemy->animation);
        SpawnShrinkingSprite(NULL, 2, &points[1], &points[3]);
        SpawnShrinkingSprite(NULL, 2, &points[0], &points[2]);
    }
    if (work->mode != 1 && work->mode != 5)
        CCL_Entry(tp);
}

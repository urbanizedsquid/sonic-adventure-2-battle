/** Green Hill's flying Beeton, from approach to aimed fire and departure. */
char green_hill_golem_texture_names_gora2_name[6] __attribute__((aligned(4))) = "gora2";
char green_hill_golem_texture_names_g_eye_name[6] __attribute__((aligned(4))) = "g_eye";
#include "assets/stg31D/chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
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
#include "OBJECT/chunk_normal_stream4.h"
size_assert(CnkNormalStream4,108);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;
size_assert(CnkNormalStream50,1212);
extern char green_hill_chunk_models_uni1_name[5];
extern char green_hill_chunk_models_saru_body_name[10];
extern char green_hill_chunk_models_bee_name[4];
extern NJS_TEXNAME green_hill_chunk_models_texture_names[5];
extern NJS_TEXLIST green_hill_chunk_models_texture_list;
extern Sint16 green_hill_chunk_models_01_model_polygons[313];
extern CnkNormalStream50 green_hill_chunk_models_01_vertices;
extern NJS_CNK_MODEL green_hill_chunk_models_01_model;
extern NJS_CNK_OBJECT green_hill_chunk_models_object_01;
extern Sint16 green_hill_chunk_models_02_model_polygons[47];
extern CnkNormalStream4 green_hill_chunk_models_02_vertices;
extern NJS_CNK_MODEL green_hill_chunk_models_02_model;
extern NJS_CNK_OBJECT green_hill_chunk_models_object_02;
extern Sint16 green_hill_chunk_models_03_model_polygons[47];
extern CnkNormalStream4 green_hill_chunk_models_03_vertices;
extern NJS_CNK_MODEL green_hill_chunk_models_03_model;
extern NJS_CNK_OBJECT green_hill_chunk_models_object_03;
extern Sint16 green_hill_chunk_models_04_model_polygons[199];
extern CnkNormalStream22 green_hill_chunk_models_04_vertices;
extern NJS_CNK_MODEL green_hill_chunk_models_04_model;
extern NJS_CNK_OBJECT green_hill_chunk_models_object_04;
extern Sint16 green_hill_chunk_models_05_model_polygons[289];
extern CnkNormalStream38 green_hill_chunk_models_05_vertices;
extern NJS_CNK_MODEL green_hill_chunk_models_05_model;
extern NJS_CNK_OBJECT green_hill_chunk_models_object_05;
extern NJS_MKEY_A green_hill_chunk_models_angle_keys_01[3];
extern NJS_MKEY_A green_hill_chunk_models_angle_keys_02[3];
extern NJS_MKEY_A green_hill_chunk_models_angle_keys_03[3];
extern NJS_MDATA2 green_hill_chunk_models_01_motion_tracks[5];
extern NJS_MOTION green_hill_chunk_models_motion_01;
extern NJS_MKEY_A green_hill_chunk_models_angle_keys_04[4];
extern NJS_MKEY_A green_hill_chunk_models_angle_keys_05[4];
extern NJS_MKEY_A green_hill_chunk_models_angle_keys_06[4];
extern NJS_MKEY_A green_hill_chunk_models_angle_keys_07[4];
extern NJS_MKEY_A green_hill_chunk_models_angle_keys_08[4];
extern NJS_MDATA2 green_hill_chunk_models_02_motion_tracks[5];
extern NJS_MOTION green_hill_chunk_models_motion_02;
extern NJS_MKEY_A green_hill_chunk_models_angle_keys_09[2];
extern NJS_MKEY_A green_hill_chunk_models_angle_keys_10[3];
extern NJS_MKEY_A green_hill_chunk_models_angle_keys_11[3];
extern NJS_MKEY_A green_hill_chunk_models_angle_keys_12[3];
extern NJS_MKEY_A green_hill_chunk_models_angle_keys_13[2];
extern NJS_MDATA2 green_hill_chunk_models_03_motion_tracks[5];
extern NJS_MOTION green_hill_chunk_models_motion_03;
extern char green_hill_golem_texture_names_gora2_name[6];
extern char green_hill_golem_texture_names_g_eye_name[6];

char green_hill_chunk_models_uni1_name[5] __attribute__((aligned(4))) = "uni1";

char green_hill_chunk_models_saru_body_name[10] __attribute__((aligned(4))) = "saru_body";

char green_hill_chunk_models_bee_name[4] __attribute__((aligned(4))) = "bee";

NJS_TEXNAME green_hill_chunk_models_texture_names[5] = {
#include "assets/stg31D/green_hill_chunk_models_texture_names.inc"
    { green_hill_chunk_models_texture_names_fields_0(green_hill_golem_texture_names_gora2_name) },
    { green_hill_chunk_models_texture_names_fields_1(green_hill_golem_texture_names_g_eye_name) },
    { green_hill_chunk_models_texture_names_fields_2(green_hill_chunk_models_uni1_name) },
    { green_hill_chunk_models_texture_names_fields_3(green_hill_chunk_models_saru_body_name) },
    { green_hill_chunk_models_texture_names_fields_4(green_hill_chunk_models_bee_name) },
};

NJS_TEXLIST green_hill_chunk_models_texture_list = {
#include "assets/stg31D/green_hill_chunk_models_texture_list.inc"
    green_hill_chunk_models_texture_list_fields_0(green_hill_chunk_models_texture_names)
};

Sint16 green_hill_chunk_models_01_model_polygons[313] = {
ASSET_green_hill_chunk_models_01_model_polygons
};

CnkNormalStream50 green_hill_chunk_models_01_vertices = {
ASSET_green_hill_chunk_models_01_vertices
};

NJS_CNK_MODEL green_hill_chunk_models_01_model = {
#include "assets/stg31D/green_hill_chunk_models_01_model.inc"
    green_hill_chunk_models_01_model_fields_0((Sint32*)&green_hill_chunk_models_01_vertices, green_hill_chunk_models_01_model_polygons)
};

NJS_CNK_OBJECT green_hill_chunk_models_object_01 = {
#include "assets/stg31D/green_hill_chunk_models_object_01.inc"
    green_hill_chunk_models_object_01_fields_0(&green_hill_chunk_models_01_model, NULL, NULL)
};

Sint16 green_hill_chunk_models_02_model_polygons[47] = {
ASSET_green_hill_chunk_models_02_model_polygons
};

CnkNormalStream4 green_hill_chunk_models_02_vertices = {
ASSET_green_hill_chunk_models_02_vertices
};

NJS_CNK_MODEL green_hill_chunk_models_02_model = {
#include "assets/stg31D/green_hill_chunk_models_02_model.inc"
    green_hill_chunk_models_02_model_fields_0((Sint32*)&green_hill_chunk_models_02_vertices, green_hill_chunk_models_02_model_polygons)
};

NJS_CNK_OBJECT green_hill_chunk_models_object_02 = {
#include "assets/stg31D/green_hill_chunk_models_object_02.inc"
    green_hill_chunk_models_object_02_fields_0(&green_hill_chunk_models_02_model, NULL, &green_hill_chunk_models_object_01)
};

Sint16 green_hill_chunk_models_03_model_polygons[47] = {
ASSET_green_hill_chunk_models_03_model_polygons
};

CnkNormalStream4 green_hill_chunk_models_03_vertices = {
ASSET_green_hill_chunk_models_03_vertices
};

NJS_CNK_MODEL green_hill_chunk_models_03_model = {
#include "assets/stg31D/green_hill_chunk_models_03_model.inc"
    green_hill_chunk_models_03_model_fields_0((Sint32*)&green_hill_chunk_models_03_vertices, green_hill_chunk_models_03_model_polygons)
};

NJS_CNK_OBJECT green_hill_chunk_models_object_03 = {
#include "assets/stg31D/green_hill_chunk_models_object_03.inc"
    green_hill_chunk_models_object_03_fields_0(&green_hill_chunk_models_03_model, NULL, &green_hill_chunk_models_object_02)
};

Sint16 green_hill_chunk_models_04_model_polygons[199] = {
ASSET_green_hill_chunk_models_04_model_polygons
};

CnkNormalStream22 green_hill_chunk_models_04_vertices = {
ASSET_green_hill_chunk_models_04_vertices
};

NJS_CNK_MODEL green_hill_chunk_models_04_model = {
#include "assets/stg31D/green_hill_chunk_models_04_model.inc"
    green_hill_chunk_models_04_model_fields_0((Sint32*)&green_hill_chunk_models_04_vertices, green_hill_chunk_models_04_model_polygons)
};

NJS_CNK_OBJECT green_hill_chunk_models_object_04 = {
#include "assets/stg31D/green_hill_chunk_models_object_04.inc"
    green_hill_chunk_models_object_04_fields_0(&green_hill_chunk_models_04_model, NULL, &green_hill_chunk_models_object_03)
};

Sint16 green_hill_chunk_models_05_model_polygons[289] = {
ASSET_green_hill_chunk_models_05_model_polygons
};

CnkNormalStream38 green_hill_chunk_models_05_vertices = {
ASSET_green_hill_chunk_models_05_vertices
};

NJS_CNK_MODEL green_hill_chunk_models_05_model = {
#include "assets/stg31D/green_hill_chunk_models_05_model.inc"
    green_hill_chunk_models_05_model_fields_0((Sint32*)&green_hill_chunk_models_05_vertices, green_hill_chunk_models_05_model_polygons)
};

NJS_CNK_OBJECT green_hill_chunk_models_object_05 = {
#include "assets/stg31D/green_hill_chunk_models_object_05.inc"
    green_hill_chunk_models_object_05_fields_0(&green_hill_chunk_models_05_model, &green_hill_chunk_models_object_04, NULL)
};

NJS_MKEY_A green_hill_chunk_models_angle_keys_01[3] = {
ASSET_green_hill_chunk_models_angle_keys_01
};

NJS_MKEY_A green_hill_chunk_models_angle_keys_02[3] = {
ASSET_green_hill_chunk_models_angle_keys_02
};

NJS_MKEY_A green_hill_chunk_models_angle_keys_03[3] = {
ASSET_green_hill_chunk_models_angle_keys_03
};

NJS_MDATA2 green_hill_chunk_models_01_motion_tracks[5] = {
#include "assets/stg31D/green_hill_chunk_models_01_motion_tracks.inc"
    { green_hill_chunk_models_01_motion_tracks_fields_0(NULL, NULL) },
    { green_hill_chunk_models_01_motion_tracks_fields_1(NULL, green_hill_chunk_models_angle_keys_01) },
    { green_hill_chunk_models_01_motion_tracks_fields_2(NULL, green_hill_chunk_models_angle_keys_02) },
    { green_hill_chunk_models_01_motion_tracks_fields_3(NULL, green_hill_chunk_models_angle_keys_03) },
    { green_hill_chunk_models_01_motion_tracks_fields_4(NULL, NULL) },
};

NJS_MOTION green_hill_chunk_models_motion_01 = {
#include "assets/stg31D/green_hill_chunk_models_motion_01.inc"
    green_hill_chunk_models_motion_01_fields_0(green_hill_chunk_models_01_motion_tracks)
};

NJS_MKEY_A green_hill_chunk_models_angle_keys_04[4] = {
ASSET_green_hill_chunk_models_angle_keys_04
};

NJS_MKEY_A green_hill_chunk_models_angle_keys_05[4] = {
ASSET_green_hill_chunk_models_angle_keys_05
};

NJS_MKEY_A green_hill_chunk_models_angle_keys_06[4] = {
ASSET_green_hill_chunk_models_angle_keys_06
};

NJS_MKEY_A green_hill_chunk_models_angle_keys_07[4] = {
ASSET_green_hill_chunk_models_angle_keys_07
};

NJS_MKEY_A green_hill_chunk_models_angle_keys_08[4] = {
ASSET_green_hill_chunk_models_angle_keys_08
};

NJS_MDATA2 green_hill_chunk_models_02_motion_tracks[5] = {
#include "assets/stg31D/green_hill_chunk_models_02_motion_tracks.inc"
    { green_hill_chunk_models_02_motion_tracks_fields_0(NULL, green_hill_chunk_models_angle_keys_04) },
    { green_hill_chunk_models_02_motion_tracks_fields_1(NULL, green_hill_chunk_models_angle_keys_05) },
    { green_hill_chunk_models_02_motion_tracks_fields_2(NULL, green_hill_chunk_models_angle_keys_06) },
    { green_hill_chunk_models_02_motion_tracks_fields_3(NULL, green_hill_chunk_models_angle_keys_07) },
    { green_hill_chunk_models_02_motion_tracks_fields_4(NULL, green_hill_chunk_models_angle_keys_08) },
};

NJS_MOTION green_hill_chunk_models_motion_02 = {
#include "assets/stg31D/green_hill_chunk_models_motion_02.inc"
    green_hill_chunk_models_motion_02_fields_0(green_hill_chunk_models_02_motion_tracks)
};

NJS_MKEY_A green_hill_chunk_models_angle_keys_09[2] = {
ASSET_green_hill_chunk_models_angle_keys_09
};

NJS_MKEY_A green_hill_chunk_models_angle_keys_10[3] = {
ASSET_green_hill_chunk_models_angle_keys_10
};

NJS_MKEY_A green_hill_chunk_models_angle_keys_11[3] = {
ASSET_green_hill_chunk_models_angle_keys_11
};

NJS_MKEY_A green_hill_chunk_models_angle_keys_12[3] = {
ASSET_green_hill_chunk_models_angle_keys_12
};

NJS_MKEY_A green_hill_chunk_models_angle_keys_13[2] = {
ASSET_green_hill_chunk_models_angle_keys_13
};

NJS_MDATA2 green_hill_chunk_models_03_motion_tracks[5] = {
#include "assets/stg31D/green_hill_chunk_models_03_motion_tracks.inc"
    { green_hill_chunk_models_03_motion_tracks_fields_0(NULL, green_hill_chunk_models_angle_keys_09) },
    { green_hill_chunk_models_03_motion_tracks_fields_1(NULL, green_hill_chunk_models_angle_keys_10) },
    { green_hill_chunk_models_03_motion_tracks_fields_2(NULL, green_hill_chunk_models_angle_keys_11) },
    { green_hill_chunk_models_03_motion_tracks_fields_3(NULL, green_hill_chunk_models_angle_keys_12) },
    { green_hill_chunk_models_03_motion_tracks_fields_4(NULL, green_hill_chunk_models_angle_keys_13) },
};

NJS_MOTION green_hill_chunk_models_motion_03 = {
#include "assets/stg31D/green_hill_chunk_models_motion_03.inc"
    green_hill_chunk_models_motion_03_fields_0(green_hill_chunk_models_03_motion_tracks)
};

#include <samt/sonic/c_colli/ccl_info.h>

CCL_INFO green_hill_chunk_models_collision_shapes[1] = {
ASSET_green_hill_chunk_models_collision_shapes
};

#include <OBJECT/enemy_motion_entry_gc.h>

size_assert(GC_GolemMotionEntry, 16);

NJS_CNK_MODEL *green_hill_chunk_models_model_table[6] = {
#include "assets/stg31D/green_hill_chunk_models_model_table.inc"
    green_hill_chunk_models_model_table_fields_0(&green_hill_chunk_models_01_model, &green_hill_chunk_models_02_model, &green_hill_chunk_models_03_model, &green_hill_chunk_models_04_model, &green_hill_chunk_models_05_model),
};

GC_GolemMotionEntry green_hill_chunk_models_enemy_motion_entry_values[4] = {
#include "assets/stg31D/green_hill_chunk_models_enemy_motion_entry_values.inc"
    { green_hill_chunk_models_enemy_motion_entry_values_fields_0(&green_hill_chunk_models_motion_01) },
    { green_hill_chunk_models_enemy_motion_entry_values_fields_1(&green_hill_chunk_models_motion_02) },
    { green_hill_chunk_models_enemy_motion_entry_values_fields_2(&green_hill_chunk_models_motion_03) },
    { green_hill_chunk_models_enemy_motion_entry_values_fields_3(&green_hill_chunk_models_motion_02) },
};

char green_hill_chunk_models_e_beetontex_name[12] __attribute__((aligned(4))) = "E_BEETONTEX";
char green_hill_chunk_models_mantex_name[7] __attribute__((aligned(4))) = "ManTex";

#include "assets/stg31D/e_beeton.inc"

#include <MAIN/game_state.h>
#include <common/chain_enemy_work.h>
#include <samt/ninja/njmatrix.h>
#include <MAIN/texture_list_load_api.h>
#include <MAIN/texture_list_release_api.h>
#include <MAIN/ninja_unit_matrix_api.h>
#include <MAIN/player_nearest_api.h>
/* Actual Main API tags; local observed views stay explicit. */
typedef struct EnemyCore EnemyCore;
typedef struct SteeringWork SteeringWork;
/* Canonical SDK forward tags, copied from njchunk.h/njcommon.h. */
#include <samt/core.h>
#include <stddef.h>
#include "OBJECT/stg31_matrix48_types_gc.h"
#include <samt/sonic/task.h>




typedef struct EnemyAnimation EnemyAnimation;
/* Exact SAME tagged record as OBJECT/enemy_gc_local.h. */
#include <OBJECT/enemy_motion_entry_gc.h>
typedef char MotionTableElementLayout[(sizeof(EnemyMotionEntry) == 16 &&
    offsetof(EnemyMotionEntry, motion) == 0 && offsetof(EnemyMotionEntry, type) == 4 &&
    offsetof(EnemyMotionEntry, nextMotion) == 6 && offsetof(EnemyMotionEntry, blendStep) == 8 &&
    offsetof(EnemyMotionEntry, frameStep) == 12) ? 1 : -1];

extern const float GreenHillSceneFloatValues[2];
typedef NJS_VECTOR Vec3;
/* SDK Angle3 is the same three signed32 components at0/4/8. */
typedef char StageSDKAngle3Layout[(sizeof(Angle3) == 12 &&
    offsetof(Angle3, x) == 0 && offsetof(Angle3, y) == 4 && offsetof(Angle3, z) == 8) ? 1 : -1];
typedef struct CollisionData {
    int kind;
    int flags;
    Vec3 center;
}
CollisionData;
typedef struct Collision {
    char prefix[12];
    CollisionData *data;
}
Collision;
typedef struct Work {
    signed char mode;
    signed char wait;
    signed char id;
    unsigned char count;
    short flags;
    unsigned short timer;
    Angle3 angle;
    Vec3 position;
    Vec3 scale;
    Collision *collision;
}
Work;
typedef struct Enemy {
    Vec3 velocity;
    Vec3 acceleration;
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
    Vec3 target;
    char targetAndHomeMotionBytes[48];
    float projectileSpeed;
    float height;
    char beforeRadiusPhysicsBytes[80];
    float radius;
    float scale;
    char beforePhasePhysicsBytes[208];
    int phase;
    int turn;
    char rotationAndTargetAngleBytes[8];
    int cone;
    float range;
    float rangeSquared;
    char animation[18];
    signed char animationMode;
    signed char animationRequest;
    int motionHistoryAndTimer;
    void *motions;
    void *model;
}
Enemy;
typedef task Task;
extern Work *playertwp[];
Enemy *stg31_stg31_d_89_word_storage;
Vec3 *GreenHillSceneVectorsPointer;
NJS_MATRIX GreenHillSceneMatrixStorage_01;
Task *GreenHillSceneTaskPointer_01;
extern CCL_INFO green_hill_chunk_models_collision_shapes[1];
extern char green_hill_chunk_models_e_beetontex_name[];
extern char green_hill_chunk_models_mantex_name[];
extern NJS_TEXLIST green_hill_chunk_models_texture_list;
extern NJS_CNK_MODEL *green_hill_chunk_models_model_table[6];
extern EnemyMotionEntry green_hill_chunk_models_enemy_motion_entry_values[4];
extern void *syCalloc(int, int);
typedef struct EnemyWork EnemyWork;
extern EnemyWork *EnemyInitRewardGroup(task *);

typedef struct ContactWork ContactWork;
extern s32 EnemyFindPlayerNearHomeOffset(taskwk *, ContactWork *);
extern s32 EnemyFindPlayerNearHome(taskwk *, ContactWork *);
extern int player_touch_attacks(Task *);
extern int AdjustAngle(int, int, int);
extern int DiffAngle(int, int);
extern s32 EnemyCheckDamage(taskwk *, EnemyWork *);
extern float asinf(float);
extern float atan2f(float, float);
extern void LoadEnemyBulletTextures(void);
extern void LoadShrinkingSpriteTextures(void);
extern void BeetonDisp(Task *);
extern void BeetonTextureTaskExec(Task *);
extern void BeetonTextureDest(Task *);
extern void AddEnemyTechniqueScore(int);
extern void CreateHeldEnemyBall(int, void *, void *, Vec3 *, Vec3 *);
extern void CreateEnemyBullet(Task *, int, const Vec3 *, const Vec3 *);
extern void EnemyReleaseGroup(Task *);
extern void SE_Stop_ID(Task *);
extern void DeadOut(Task *);
extern void EnemyReadHomeOffset(taskwk *, EnemyWork *);
extern void EnemySetHomePosition(taskwk *, EnemyWork *);
extern Angle EnemyTurnToPlayer(taskwk *, SteeringWork *, s32);
extern void EnemyOnDefeated(taskwk *, EnemyCore *);
/* Actual defining-callee contracts; private views cross only at verified prefixes. */
extern void EnemyUpdateAnimation(EnemyAnimation *);
extern void CreateEnemyFragmentGroup(taskwk *, NJS_CNK_MODEL **, NJS_TEXLIST *);
typedef char StageTaskWorkPrefix[(sizeof(Work) == 0x30 &&
    offsetof(Work, mode) == 0 && offsetof(Work, wait) == 1 &&
    offsetof(Work, id) == 2 && offsetof(Work, count) == 3 &&
    offsetof(Work, flags) == 4 && offsetof(Work, timer) == 6 &&
    offsetof(Work, angle) == 8 && offsetof(Work, position) == 0x14 &&
    offsetof(Work, scale) == 0x20 && offsetof(Work, collision) == 0x2C) ? 1 : -1];
typedef char StageEnemyAnimationPrefix[(offsetof(Enemy, animation) == 0x1E0 &&
                               offsetof(Enemy, animationMode) == 0x1F2 && offsetof(Enemy, animationRequest) == 0x1F3 &&
                               offsetof(Enemy, motions) == 0x1F8 && offsetof(Enemy, model) == 0x1FC) ? 1 : -1];
void EnemyStartDest(Task *);

void BeetonTextureDest(Task *tp)
{
    njReleaseTextureList(&green_hill_chunk_models_texture_list);
    GreenHillSceneTaskPointer_01 = 0;
}

void BeetonTextureTaskExec(Task *tp)
{
}

void EnemyStart(Task *t, Work *w) {
    void *p = syCalloc(1, 48);
    if (p) {
        Enemy *e;
        t->awp = TO_ANYWK(p);
        e = (Enemy *)EnemyInitRewardGroup(t);
        CCL_Init(t, green_hill_chunk_models_collision_shapes, 1, 3);
        e->shots = w->angle.x & 255;
        e->duration = (short)w->angle.z;
        if (e->duration < 60) e->duration = 60;
        e->projectileSpeed = 5.0f;
        e->height = w->scale.y;
        e->model = &green_hill_chunk_models_object_05;
        LoadEnemyBulletTextures();
        e->heading = w->angle.y & 0xFF00;
        w->angle.x = 0;
        w->angle.z = 0;
        w->scale.y = 1.0f;
        EnemyReadHomeOffset((taskwk *)(w), (EnemyWork *)(e));
        e->range = 3600.0f;
        e->cone = 0x71C7;
        e->rangeSquared = (60.0f + w->scale.z) * (60.0f + w->scale.z);
        e->velocity.x = 0.0f;
        e->turn = 0x800;
        EnemySetHomePosition((taskwk *)(w), (EnemyWork *)(e));
        e->motions = green_hill_chunk_models_enemy_motion_entry_values;
        w->mode = 1;
        e->animationRequest = 0;
        EnemyUpdateAnimation((EnemyAnimation *)((EnemyAnimation *)e->animation));
        e->radius = 6.0f;
        e->scale = 1.5f;
        e->flags |= 4;
        e->flags |= 8;
        t->disp = BeetonDisp;
        t->dest = EnemyStartDest;
        LoadShrinkingSpriteTextures();
        if (!GreenHillSceneTaskPointer_01) {
            LoadNamedTextureList(green_hill_chunk_models_e_beetontex_name, &green_hill_chunk_models_texture_list);
            GreenHillSceneTaskPointer_01 = CreateElementalTask(0, 0, BeetonTextureTaskExec, green_hill_chunk_models_mantex_name);
            GreenHillSceneTaskPointer_01->dest = BeetonTextureDest;
        }
    }
}

void AimBeetonAtNearestPlayer(Work *w, Enemy *e, void *p)
#define BEETON_AIM_FLAGS w->flags
#define BEETON_AIM_POSITION &w->position
#define BEETON_AIM_TURN_TO_PLAYER EnemyTurnToPlayer((taskwk *)w, (SteeringWork *)e, player)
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

void BeetonCheckApproachRange(Work *w, Enemy *e)
/** Marks when a player is near the enemy's launch point. */
{
    if (EnemyFindPlayerNearHomeOffset((taskwk *)w, (ContactWork *) e )) w->flags |= 0x1000;
    else w->flags &= ~0x1000;
}

void EnemyState5(Work *w, Enemy *unused)
{
     w -> mode  = 6;
}


void CheckBeetonDamage(Task *t, Work *w, Enemy *e) {
    if (EnemyCheckDamage((taskwk *)(w), (EnemyWork *)(e))) {
        int score;
        w->mode = 5;
        w->collision->data->flags |= 0x10;
        w->timer = 0;
        EnemySetHomePosition((taskwk *)(w), (EnemyWork *)(e));
        CreateEnemyFragmentGroup((taskwk *)((taskwk *)w), (NJS_CNK_MODEL **)(green_hill_chunk_models_model_table), (NJS_TEXLIST *)(&green_hill_chunk_models_texture_list));
        score = 100;
        if (player_touch_attacks(t)) score *= 2;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated((taskwk *)(w), (EnemyCore *)(e));
        if (e->flags & 0x400) {
            Vec3 position;
            Vec3 scale;
            int light = e->light;
            position.x = 0.0f;
            position.y = 0.0f;
            position.z = 0.0f;
            scale.x = scale.y = scale.z = 0.17f;
            CreateHeldEnemyBall(light, &green_hill_chunk_models_object_05, &green_hill_chunk_models_texture_list, &scale, &position);
        }
    }
}

#define BEETON_PLAYER_WITHIN_HOME_RANGE EnemyFindPlayerNearHome((taskwk *)w, (ContactWork *)e)
#define BEETON_ATTACK_FLAGS w->flags
void BeetonCheckAttackRange(Work *w, Enemy *e)
{
    if (BEETON_PLAYER_WITHIN_HOME_RANGE)
        BEETON_ATTACK_FLAGS |= 0x1000;
    else
        BEETON_ATTACK_FLAGS &= ~0x1000;
}
#undef BEETON_ATTACK_FLAGS
#undef BEETON_PLAYER_WITHIN_HOME_RANGE

void UpdateBeetonFlight(Work *w, Enemy *e) {
    if (!sa2GameState.timeStopMask) {
        e->velocity.x += e->acceleration.x;
        e->velocity.z += e->acceleration.z;
        if (e->velocity.x > 2.0f) e->velocity.x = 2.0f;
        w->position.x += e->velocity.x * njCos(e->heading);
        w->position.z += -e->velocity.x * njSin(e->heading);
        w->position.y -= w->scale.y * njSin(e->phase);
        e->phase += 0x300;
        w->position.y += w->scale.y * njSin(e->phase);
    }
}

void BeetonTransformMuzzle(Work *w, Vec3 *p)
{
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(& w -> position );
    njRotateY(0,  w -> angle .y);
    njCalcPoint(0,  p ,  p );
    njPopMatrixEx();
}


void AimBeetonShot(Work *w, void *unused, Vec3 *position, Vec3 *velocity) {
    Vec3 target;
    float distance;
    float vertical;
    int pitch;
    int yaw;
    target = playertwp[FindNearestPlayerIndex(&w->position)]->collision->data->center;
    distance = njDistanceP2P(position, &target);
    vertical = target.y - position->y;
    if (0.0f != distance) {
        pitch = 10430.38043493439 * asinf(vertical / distance);
        yaw = 10430.38043493439 * atan2f(position->z - target.z, target.x - position->x);
    }
    else {
        pitch = 0xD000;
        yaw = w->angle.y;
    }
    pitch = AdjustAngle(0xE000, pitch, 0x2000);
    yaw = AdjustAngle(w->angle.y, yaw, 0x800);
    njPushMatrix(&nj_unit_matrix);
    njRotateY(0, yaw);
    njRotateZ(0, pitch);
    njCalcVector(0, velocity, velocity);
    njPopMatrixEx();
}

void FireBeetonShot(Task *t, Work *w, Enemy *e) {
    Vec3 position;
    Vec3 velocity;
    Vec3 *effects = (Vec3 *)t->awp;
    position.x = 4.0f;
    position.y = -13.4f;
    position.z = 0.0f;
    BeetonTransformMuzzle(w, &position);
    velocity.x = e->projectileSpeed;
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    AimBeetonShot(w, effects, &position, &velocity);
    CreateEnemyBullet(t, 1, &velocity, &position);
}

void EnemyStartDest(Task *t)
{
    EnemyReleaseGroup( t );
    SE_Stop_ID( t );
}


void EnemyFinish(Task *t)
{
    DeadOut( t );
}


/** Starts the enemy's approach when a player is in range. */
void EnemyState1(Task *t, Work *w, Enemy *e) {
    BeetonCheckApproachRange(w, e);
    if (!sa2GameState.timeStopMask) w->timer++;
    if (w->flags & 0x1000) {
        w->mode = 2;
        w->timer = 0;
        e->rangeSquared = (60.0f + e->height) * (60.0f + e->height);
        w->position.x += -w->scale.x * njCos(e->heading);
        w->position.z += w->scale.x * njSin(e->heading);
        e->velocity.x = 0.0f;
        e->acceleration.x = 0.1f;
    }
}

/** Flies to its firing point, then stops to prepare the attack. */
void EnemyState2(Task *t, Work *w, Enemy *e) {
    if (!sa2GameState.timeStopMask) {
        float speed;
        w->timer++;
        UpdateBeetonFlight(w, e);
        speed = njScalor(&e->velocity);
        if (njDistanceP2P(&e->target, &w->position) < speed) {
            w->position = e->target;
            e->animationRequest = 1;
            w->mode = 3;
            w->timer = e->duration - 60;
            e->velocity.x = 0.0f;
            e->acceleration.x = 0.0f;
        }
    }
    CheckBeetonDamage(t, w, e);
}

/** Tracks the nearby player and fires a limited volley before leaving. */
void EnemyState3(Task *t, Work *w, Enemy *e) {
    BeetonCheckAttackRange(w, e);
    AimBeetonAtNearestPlayer(w, e, (Vec3 *)t->awp);
    UpdateBeetonFlight(w, e);
    CheckBeetonDamage(t, w, e);
    if (w->mode != 5) {
        if (!sa2GameState.timeStopMask) w->timer++;
        if (!(w->flags & 0x1000)) {
            w->timer = 0;
            e->animationRequest = 3;
            w->mode = 4;
            e->velocity.x = 0.0f;
            e->acceleration.x = 0.1f;
        }
        else if (e->shots > 0 && w->timer > e->duration && e->animationMode == 2) {
            if (w->wait < 0) {
                FireBeetonShot(t, w, e);
                w->count++;
                w->wait = 40;
            }
            else w->wait--;
            if (w->count >= e->shots) {
                w->count = 0;
                w->timer = 0;
            }
        }
    }
}

/** Turns onto its departure heading and flies away. */
void EnemyState4(Task *t, Work *w, Enemy *e) {
    if (!sa2GameState.timeStopMask) {
        w->timer++;
        w->angle.y = AdjustAngle(w->angle.y, e->heading, 0x800);
        if (DiffAngle(w->angle.y, e->heading) < 0x800) UpdateBeetonFlight(w, e);
    }
    CheckBeetonDamage(t, w, e);
}

void CaptureBeetonJointTransforms(void *model) {
    if (model == &green_hill_chunk_models_object_05) {
        Vec3 point;
        Vec3 velocity;
        point.x = 4.9f;
        point.y = -3.3f;
        point.z = -3.9f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&GreenHillSceneMatrixStorage_01, &point, &GreenHillSceneVectorsPointer[1]);
        point.x = -4.9f;
        point.y = -3.3f;
        point.z = -3.9f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&GreenHillSceneMatrixStorage_01, &point, &GreenHillSceneVectorsPointer[0]);
        velocity.z = -0.4f + GreenHillSceneFloatValues[0] * stg31_stg31_d_89_word_storage->velocity.x;
        velocity.y = 0.0f;
        velocity.x = 0.0f;
        njCalcVector(0, &velocity, &velocity);
        njCalcVector(&GreenHillSceneMatrixStorage_01, &velocity, &GreenHillSceneVectorsPointer[3]);
        velocity.z = -0.4f + GreenHillSceneFloatValues[0] * stg31_stg31_d_89_word_storage->velocity.x;
        velocity.y = 0.0f;
        velocity.x = 0.0f;
        njCalcVector(0, &velocity, &velocity);
        njCalcVector(&GreenHillSceneMatrixStorage_01, &velocity, &GreenHillSceneVectorsPointer[2]);
    }
}

const float GreenHillSceneFloatValues[2] = {
ASSET_GreenHillSceneFloatValues
};

#include <samt/ninja/njtexture.h>

struct Enemy;

extern NJS_TEXLIST green_hill_chunk_models_texture_list;
extern struct Enemy *stg31_stg31_d_89_word_storage;
extern NJS_POINT3 *GreenHillSceneVectorsPointer;
extern NJS_MATRIX GreenHillSceneMatrixStorage_01;
extern s8 defaultObjectLightIndex;

void CaptureBeetonJointTransforms(void *object);
void EnemyDrawShadow(taskwk *work, EnemyWork *enemy);
void ApplyIndexedLight(s32 index);
void njSetChunkMotionCallback(void (*callback)(NJS_CNK_OBJECT *));
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *object, NJS_MOTION *motion, f32 frame);
void njCnkDrawCachedMotionLink(NJS_CNK_OBJECT *object, const NJS_MOTION_LINK *motion, f32 frame);

void BeetonDisp(task *tp)
{
    u8 framePad[64]; // stack padding
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;

    ApplyIndexedLight(8);
    if (work->mode != 1) {
        stg31_stg31_d_89_word_storage = (struct Enemy *)enemy;
        GreenHillSceneVectorsPointer = (NJS_POINT3 *)tp->awp;
        njSetChunkMotionCallback((void (*)(NJS_CNK_OBJECT *))CaptureBeetonJointTransforms);
        njGetMatrix(&GreenHillSceneMatrixStorage_01);
        njInvertMatrix(&GreenHillSceneMatrixStorage_01);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y + 0x4000);
        njSetTexture(&green_hill_chunk_models_texture_list);
        if (enemy->animation.mode != 2) {
            njCnkDrawCachedMotion(enemy->animation.object,
                                  enemy->animation.entries[enemy->animation.motion].motion,
                                  enemy->animation.frame);
        } else {
            njCnkDrawCachedMotionLink(enemy->animation.object, &enemy->animation.blended,
                                      enemy->animation.frame);
        }
        njPopMatrixEx();
        njSetChunkMotionCallback(NULL);
        EnemyDrawShadow(work, enemy);
    }
    ApplyIndexedLight(defaultObjectLightIndex);
}

#include <set.h>

void EnemySavePositionAndReward(taskwk *, EnemyWork *);
void EnemyUpdateAnimation(EnemyAnimation *);
void SpawnShrinkingSprite(task *, s32, NJS_POINT3 *, NJS_VECTOR *);

void EnemyUpdate(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;
    NJS_POINT3 *points = (NJS_POINT3 *)tp->awp;

    if (work->mode != 0 && work->mode != 2 && CheckRangeOut(tp))
        return;
    switch (work->mode) {
    case 0:
        EnemyStart(tp, (Work *)work);
        return;
    case 1:
        EnemyState1(tp, (Work *)work, (Enemy *)enemy);
        break;
    case 2:
        EnemyState2(tp, (Work *)work, (Enemy *)enemy);
        break;
    case 3:
        EnemyState3(tp, (Work *)work, (Enemy *)enemy);
        break;
    case 4:
        EnemyState4(tp, (Work *)work, (Enemy *)enemy);
        break;
    case 5:
        EnemyState5((Work *)work, (Enemy *)enemy);
        /* fall through */
    case 6:
        EnemyFinish(tp);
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

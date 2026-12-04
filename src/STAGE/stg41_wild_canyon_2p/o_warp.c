#include "assets/stg41D/o_warp.inc"

extern const float WildCanyon2pSceneFloatValues_08[2];
typedef struct Vec3 {
    float x;
    float y;
    float z;
}
Vec3;
typedef struct CollisionWork {
    char prefix[4];
    unsigned short flags;
}
CollisionWork;
typedef struct Work {
    signed char mode;
    signed char kind;
    unsigned char id;
    unsigned char index;
    short flags;
    unsigned short counter;
    int angleX;
    int angleY;
    int angleZ;
    Vec3 position;
    Vec3 scale;
    CollisionWork *collision;
}
Work;
typedef struct Task Task;
struct Task {
    char links[16];
    void (*exec)(Task *), (*display)(Task *), (*destroy)(Task *);
    char rest[24];
    Work *work;
    char middle[20];
    int timer;
};
typedef struct Collision {
    char prefix[12];
    float radius;
    float unused;
    Vec3 scale;
    char rest[16];
}
Collision;
typedef struct Player {
    char prefix[388];
    float frame;
}
Player;
typedef struct Game {
    char prefix[22];
    char control;
    char middle[7];
    signed char twoPlayers;
    char rest[27];
    char active;
}
Game;
extern Game sa2GameState;
extern signed char currentStageLightIndex;
extern Work *playertwp[];
extern Player *playerpwp[];
typedef void (*EffectFn)(Vec3 *, Vec3 *, float);
extern EffectFn stagePlayerEffectCallbacks[];
extern float wild_canyon_2p_ninja_meshes_vectors[];
extern Collision wild_canyon_2p_ninja_meshes_collision_shapes_02;
extern void *wild_canyon_2p_ninja_meshes_texture_list_table_03[];
extern void *wild_canyon_2p_ninja_meshes_model_table[];
extern int CullOutsideCanyonHeightRegion(Task *);
extern int CheckRangeOut(Task *);
extern int rand(void);
extern float fabsf(float);
extern float njSin(int);
extern float njCos(int);
extern void CCL_Init(Task *, Collision *, int, int);
extern void StepStageFadeCoverageToOpaque(void);
extern void StepScreenFadeAlphaDown(void);
extern void SetPlayerPositionWithHistory(int, float, float, float);
extern void ResetPlayerCameraFromPosition(int, Vec3 *);
extern void SetInputP(int, int, int);
extern void SetPlayerTransformAngles(int, int, int, int);
extern void SetPlayerLightIndex(int, int);
extern void SetScreenFadeBlack(void);
extern void PlayerVectorToWorld(Work *, Vec3 *);
extern void ResetScreenFadeState(void);
extern void CCL_Entry(Task *);
extern Task *CCL_IsHitPlayer(Task *);
extern void OnControl3D(int);
extern void OffControl3D(int);
extern void njPushMatrixEx(void);
extern void njPopMatrixEx(void);
extern void njTranslateEx(Vec3 *);
extern void njRotateY(void *, int);
extern void gjScaleCurrentMatrix(Vec3 *);
extern void njSetTexture(void *);
extern void njCnkDrawDirectModel(void *);
void ObjectWarpDisp(Task *);
void ObjectWarpExec(Task *);
void ObjectWarpDest(Task *);
void ObjectWarp(Task *t) {
    Work *w = t->work;
    if (!CullOutsideCanyonHeightRegion(t) && !CheckRangeOut(t)) {
        Collision collision;
        float scale;
        t->display = ObjectWarpDisp;
        t->exec = ObjectWarpExec;
        t->destroy = ObjectWarpDest;
        t->work->counter = t->work->angleZ & 65535;
        t->work->angleZ = 0;
        t->work->index = wild_canyon_2p_ninja_meshes_vectors[(int)fabsf(t->work->angleX & 15) % 3];
        w->angleX &= 31;
        scale = t->work->index / 60.0f;
        collision = wild_canyon_2p_ninja_meshes_collision_shapes_02;
        collision.scale.x *= scale;
        collision.scale.y *= scale;
        collision.scale.z *= scale;
        collision.radius *= scale;
        CCL_Init(t, &collision, 1, 4);
        t->timer = 0;
    }
}

void ObjectWarpDest(Task *t) {
}

/** Fades out, moves the triggering player and camera to the paired destination, then fades back in. */
void ObjectWarpExec(Task *t) {
    Work *w = t->work;
    int player;
    if (t->timer == 0 && CullOutsideCanyonHeightRegion(t)) return;
    if (t->timer == 0 && CheckRangeOut(t)) return;
    if (t->timer >= 1) {
        t->timer++;
        if (t->timer <= 75) {
            StepStageFadeCoverageToOpaque();
            if (stagePlayerEffectCallbacks[1] && (t->timer == 67 || t->timer == 59)) {
                Vec3 speed;
                Vec3 position;
                int angle;
                position.x = t->work->scale.x;
                position.y = t->work->scale.y;
                position.z = t->work->scale.z;
                for (angle = 2048.0f * (0.000030517578125f * rand()); angle < 65536; angle += 2048) {
                    speed.x = (0.000030517578125f * rand()) * njSin(angle);
                    speed.y = 0.000030517578125f * rand();
                    speed.z = (0.000030517578125f * rand()) * njCos(angle);
                    stagePlayerEffectCallbacks[1](&position, &speed, 1.0f);
                }
            }
        }
        else StepScreenFadeAlphaDown();
        if (t->timer == 75) {
            Vec3 position;
            SetPlayerPositionWithHistory(t->work->kind, t->work->scale.x, t->work->scale.y, t->work->scale.z);
            position.x = t->work->scale.x;
            position.y = t->work->scale.y;
            position.z = t->work->scale.z;
            ResetPlayerCameraFromPosition(t->work->kind, &position);
            SetInputP(t->work->kind, 15, 0);
            SetPlayerTransformAngles(t->work->kind, 0, t->work->counter, 0);
            SetPlayerLightIndex(currentStageLightIndex, 0);
            SetPlayerLightIndex(currentStageLightIndex, 1);
            SetScreenFadeBlack();
            if (stagePlayerEffectCallbacks[1]) {
                Vec3 speed;
                int angle;
                for (angle = 2048.0f * (0.000030517578125f * rand()); angle < 65536; angle += 2048) {
                    speed.x = (0.000030517578125f * rand()) * njSin(angle);
                    speed.y = 0.000030517578125f * rand();
                    speed.z = (0.000030517578125f * rand()) * njCos(angle);
                    stagePlayerEffectCallbacks[1](&playertwp[t->work->kind]->position, &speed, 1.0f);
                }
                speed.x = speed.z = 0.0f;
                speed.y = 1.0f;
                PlayerVectorToWorld(playertwp[t->work->kind], &speed);
                stagePlayerEffectCallbacks[1](&playertwp[t->work->kind]->position, &speed, 1.0f);
            }
        }
        if (t->timer == 116) {
            sa2GameState.active = 1;
            sa2GameState.control = 0;
            t->timer = 0;
        }
    }
    if (t->timer == 0 && (w->collision->flags & 1) && CCL_IsHitPlayer(t)) {
        for (player = 0; player < 2; player++) {
            if (player == 1 && !sa2GameState.twoPlayers) continue;
            if ((playertwp[player]->mode == 65 || (unsigned char)(playertwp[player]->mode - 66) <= 1) && playerpwp[player]->frame >= WildCanyon2pSceneFloatValues_08[0]) {
                sa2GameState.active = 0;
                sa2GameState.control = 1;
                ResetScreenFadeState();
                t->timer = 1;
                t->work->kind = player;
            }
        }
    }
    CCL_Entry(t);
}

void ObjectWarpDisp(Task *t) {
    struct {
        Task *task;
        Work *work;
    }
    render;
    Vec3 scale;
    render.work = t->work;
    render.task = t;
    scale.x = scale.y = render.work->index / 60.0f;
    scale.z = 1.0f;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&render.work->position);
    njRotateY(0, render.work->angleY);
    gjScaleCurrentMatrix(&scale);
    njSetTexture(wild_canyon_2p_ninja_meshes_texture_list_table_03[((render.task->work->angleX & 240) / 16) % 2]);
    njCnkDrawDirectModel(wild_canyon_2p_ninja_meshes_model_table[((render.task->work->angleX & 240) / 16) % 2]);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

const float WildCanyon2pSceneFloatValues_08[2] = {
ASSET_WildCanyon2pSceneFloatValues_08
};

#include "assets/stg41D/sound_table.inc"

#include <samt/core.h>
#include <samt/sonic/sound.h>

size_assert(SE_TBL, 8);

const SE_TBL wild_canyon_2p_sound_table_se_tbl_values[11] = {
ASSET_wild_canyon_2p_sound_table_se_tbl_values
};

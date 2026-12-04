
#include "assets/stg07D/path_enemy_position_stream.inc"
#include "assets/stg55D/path_enemy_position_s.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct CnkPositionStream10 {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[10];
    Uint32 end;
} CnkPositionStream10;
size_assert(CnkPositionStream10, 132);

Sint16 aquatic_mine_object_motion_chunk_model_polygon_list[54] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_sdk_scene_model_polygon_commands
};

CnkPositionStream10 aquatic_mine_path_enemy_position_stream_vertex_list = {
ASSET_aquatic_mine_path_enemy_position_stream_vertex_list
};
#include "assets/stg07D/object_motion.inc"

#include "MAIN/path_local.h"
#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Every retained definition below has a model/mesh count or SDK pointer-graph role. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define CNK_VERTEX_INDEX(index) (index)
#define CNK_VERTEX_UV(index,u,v) (index),(u),(v)
extern Sint16 aquatic_mine_object_motion_chunk_model_polygon_list[54];
extern CnkPositionStream10 aquatic_mine_path_enemy_position_stream_vertex_list;
extern NJS_CNK_MODEL aquatic_mine_object_motion_chunk_model;
extern NJS_CNK_OBJECT PathEnemyShadowObject;
extern NJS_MKEY_F aquatic_mine_object_motion_float_keys_1[3];
extern NJS_MDATA2 aquatic_mine_object_motion_motion_tracks_1[4];
extern NJS_MOTION PathEnemyMotion2;
extern NJS_MKEY_F aquatic_mine_object_motion_float_keys_2[5];
extern NJS_MKEY_F aquatic_mine_object_motion_float_keys_3[5];
extern NJS_MKEY_F aquatic_mine_object_motion_float_keys_4[5];
extern NJS_MDATA2 aquatic_mine_object_motion_motion_tracks_2[5];
extern NJS_MOTION PathEnemyMotion1;
extern NJS_MKEY_F aquatic_mine_object_motion_float_keys_5[4];
extern NJS_MDATA2 aquatic_mine_object_motion_motion_tracks_3[5];
extern NJS_MOTION PathEnemyMotion0;
extern NJS_MKEY_F aquatic_mine_object_motion_float_keys_6[4];
extern NJS_MKEY_F aquatic_mine_object_motion_float_keys_7[4];
extern NJS_MKEY_F aquatic_mine_object_motion_float_keys_8[4];
extern NJS_MDATA2 aquatic_mine_object_motion_motion_tracks_4[11];
extern NJS_MOTION PathEnemyMotion3;
extern NJS_MKEY_F aquatic_mine_object_motion_float_keys_9[4];
extern NJS_MKEY_F aquatic_mine_object_motion_float_keys_10[4];
extern NJS_MKEY_F aquatic_mine_object_motion_float_keys_11[4];
extern NJS_MDATA2 aquatic_mine_object_motion_motion_tracks_5[11];
extern NJS_MOTION PathEnemyMotion4;

NJS_CNK_MODEL aquatic_mine_object_motion_chunk_model = {
#include "assets/stg07D/aquatic_mine_object_motion_chunk_model.inc"
    aquatic_mine_object_motion_chunk_model_fields_0((Sint32*)&aquatic_mine_path_enemy_position_stream_vertex_list, aquatic_mine_object_motion_chunk_model_polygon_list)
};

NJS_CNK_OBJECT PathEnemyShadowObject = {
#include "assets/stg07D/PathEnemyShadowObject.inc"
    PathEnemyShadowObject_fields_0(&aquatic_mine_object_motion_chunk_model, NULL, NULL)
};

NJS_MKEY_F aquatic_mine_object_motion_float_keys_1[3] = {
ASSET_aquatic_mine_object_motion_float_keys_1
};

NJS_MDATA2 aquatic_mine_object_motion_motion_tracks_1[4] = {
#include "assets/stg07D/aquatic_mine_object_motion_motion_tracks_1.inc"
    { aquatic_mine_object_motion_motion_tracks_1_fields_0(NULL, NULL) },
    { aquatic_mine_object_motion_motion_tracks_1_fields_1(NULL, NULL) },
    { aquatic_mine_object_motion_motion_tracks_1_fields_2(aquatic_mine_object_motion_float_keys_1, NULL) },
    { aquatic_mine_object_motion_motion_tracks_1_fields_3(NULL, NULL) },
};

NJS_MOTION PathEnemyMotion2 = {
#include "assets/stg07D/PathEnemyMotion2.inc"
    PathEnemyMotion2_fields_0(aquatic_mine_object_motion_motion_tracks_1)
};

NJS_MKEY_F aquatic_mine_object_motion_float_keys_2[5] = {
ASSET_aquatic_mine_object_motion_float_keys_2
};

NJS_MKEY_F aquatic_mine_object_motion_float_keys_3[5] = {
ASSET_aquatic_mine_object_motion_float_keys_3
};

NJS_MKEY_F aquatic_mine_object_motion_float_keys_4[5] = {
ASSET_aquatic_mine_object_motion_float_keys_4
};

NJS_MDATA2 aquatic_mine_object_motion_motion_tracks_2[5] = {
#include "assets/stg07D/aquatic_mine_object_motion_motion_tracks_2.inc"
    { aquatic_mine_object_motion_motion_tracks_2_fields_0(NULL, NULL) },
    { aquatic_mine_object_motion_motion_tracks_2_fields_1(NULL, NULL) },
    { aquatic_mine_object_motion_motion_tracks_2_fields_2(aquatic_mine_object_motion_float_keys_2, NULL) },
    { aquatic_mine_object_motion_motion_tracks_2_fields_3(aquatic_mine_object_motion_float_keys_3, NULL) },
    { aquatic_mine_object_motion_motion_tracks_2_fields_4(aquatic_mine_object_motion_float_keys_4, NULL) },
};

NJS_MOTION PathEnemyMotion1 = {
#include "assets/stg07D/PathEnemyMotion1.inc"
    PathEnemyMotion1_fields_0(aquatic_mine_object_motion_motion_tracks_2)
};

NJS_MKEY_F aquatic_mine_object_motion_float_keys_5[4] = {
ASSET_aquatic_mine_object_motion_float_keys_5
};

NJS_MDATA2 aquatic_mine_object_motion_motion_tracks_3[5] = {
#include "assets/stg07D/aquatic_mine_object_motion_motion_tracks_3.inc"
    { aquatic_mine_object_motion_motion_tracks_3_fields_0(NULL, NULL) },
    { aquatic_mine_object_motion_motion_tracks_3_fields_1(NULL, NULL) },
    { aquatic_mine_object_motion_motion_tracks_3_fields_2(NULL, NULL) },
    { aquatic_mine_object_motion_motion_tracks_3_fields_3(NULL, NULL) },
    { aquatic_mine_object_motion_motion_tracks_3_fields_4(aquatic_mine_object_motion_float_keys_5, NULL) },
};

NJS_MOTION PathEnemyMotion0 = {
#include "assets/stg07D/PathEnemyMotion0.inc"
    PathEnemyMotion0_fields_0(aquatic_mine_object_motion_motion_tracks_3)
};

NJS_MKEY_F aquatic_mine_object_motion_float_keys_6[4] = {
ASSET_aquatic_mine_object_motion_float_keys_6
};

NJS_MKEY_F aquatic_mine_object_motion_float_keys_7[4] = {
ASSET_aquatic_mine_object_motion_float_keys_7
};

NJS_MKEY_F aquatic_mine_object_motion_float_keys_8[4] = {
ASSET_aquatic_mine_object_motion_float_keys_8
};

NJS_MDATA2 aquatic_mine_object_motion_motion_tracks_4[11] = {
#include "assets/stg07D/aquatic_mine_object_motion_motion_tracks_4.inc"
    { aquatic_mine_object_motion_motion_tracks_4_fields_0(aquatic_mine_object_motion_float_keys_6, NULL) },
    { aquatic_mine_object_motion_motion_tracks_4_fields_1(aquatic_mine_object_motion_float_keys_7, NULL) },
    { aquatic_mine_object_motion_motion_tracks_4_fields_2(aquatic_mine_object_motion_float_keys_8, NULL) },
    { aquatic_mine_object_motion_motion_tracks_4_fields_3(NULL, NULL) },
    { aquatic_mine_object_motion_motion_tracks_4_fields_4(NULL, NULL) },
    { aquatic_mine_object_motion_motion_tracks_4_fields_5(NULL, NULL) },
    { aquatic_mine_object_motion_motion_tracks_4_fields_6(NULL, NULL) },
    { aquatic_mine_object_motion_motion_tracks_4_fields_7(NULL, NULL) },
    { aquatic_mine_object_motion_motion_tracks_4_fields_8(NULL, NULL) },
    { aquatic_mine_object_motion_motion_tracks_4_fields_9(NULL, NULL) },
    { aquatic_mine_object_motion_motion_tracks_4_fields_10(NULL, NULL) },
};

NJS_MOTION PathEnemyMotion3 = {
#include "assets/stg07D/PathEnemyMotion3.inc"
    PathEnemyMotion3_fields_0(aquatic_mine_object_motion_motion_tracks_4)
};

NJS_MKEY_F aquatic_mine_object_motion_float_keys_9[4] = {
ASSET_aquatic_mine_object_motion_float_keys_9
};

NJS_MKEY_F aquatic_mine_object_motion_float_keys_10[4] = {
ASSET_aquatic_mine_object_motion_float_keys_10
};

NJS_MKEY_F aquatic_mine_object_motion_float_keys_11[4] = {
ASSET_aquatic_mine_object_motion_float_keys_11
};

NJS_MDATA2 aquatic_mine_object_motion_motion_tracks_5[11] = {
#include "assets/stg07D/aquatic_mine_object_motion_motion_tracks_5.inc"
    { aquatic_mine_object_motion_motion_tracks_5_fields_0(aquatic_mine_object_motion_float_keys_9, NULL) },
    { aquatic_mine_object_motion_motion_tracks_5_fields_1(aquatic_mine_object_motion_float_keys_10, NULL) },
    { aquatic_mine_object_motion_motion_tracks_5_fields_2(aquatic_mine_object_motion_float_keys_11, NULL) },
    { aquatic_mine_object_motion_motion_tracks_5_fields_3(NULL, NULL) },
    { aquatic_mine_object_motion_motion_tracks_5_fields_4(NULL, NULL) },
    { aquatic_mine_object_motion_motion_tracks_5_fields_5(NULL, NULL) },
    { aquatic_mine_object_motion_motion_tracks_5_fields_6(NULL, NULL) },
    { aquatic_mine_object_motion_motion_tracks_5_fields_7(NULL, NULL) },
    { aquatic_mine_object_motion_motion_tracks_5_fields_8(NULL, NULL) },
    { aquatic_mine_object_motion_motion_tracks_5_fields_9(NULL, NULL) },
    { aquatic_mine_object_motion_motion_tracks_5_fields_10(NULL, NULL) },
};

NJS_MOTION PathEnemyMotion4 = {
#include "assets/stg07D/PathEnemyMotion4.inc"
    PathEnemyMotion4_fields_0(aquatic_mine_object_motion_motion_tracks_5)
};

ShortAnglePathPoint aquatic_mine_object_motion_angle_route_points_1[17] = {
ASSET_aquatic_mine_object_motion_angle_route_points_1
};

PATH_TAG PathEnemyRoute0 = {
#include "assets/stg07D/PathEnemyRoute0.inc"
    PathEnemyRoute0_fields_0(aquatic_mine_object_motion_angle_route_points_1, NULL)
};

ShortAnglePathPoint aquatic_mine_object_motion_angle_route_points_2[13] = {
ASSET_aquatic_mine_object_motion_angle_route_points_2
};

PATH_TAG PathEnemyRoute1 = {
#include "assets/stg07D/PathEnemyRoute1.inc"
    PathEnemyRoute1_fields_0(aquatic_mine_object_motion_angle_route_points_2, NULL)
};

ShortAnglePathPoint aquatic_mine_object_motion_angle_route_points_3[27] = {
ASSET_aquatic_mine_object_motion_angle_route_points_3
};

PATH_TAG PathEnemyRoute2 = {
#include "assets/stg07D/PathEnemyRoute2.inc"
    PathEnemyRoute2_fields_0(aquatic_mine_object_motion_angle_route_points_3, NULL)
};

ShortAnglePathPoint aquatic_mine_object_motion_angle_route_points_4[16] = {
ASSET_aquatic_mine_object_motion_angle_route_points_4
};

PATH_TAG PathEnemyRoute3 = {
#include "assets/stg07D/PathEnemyRoute3.inc"
    PathEnemyRoute3_fields_0(aquatic_mine_object_motion_angle_route_points_4, NULL)
};

ShortAnglePathPoint aquatic_mine_object_motion_angle_route_points_5[67] = {
ASSET_aquatic_mine_object_motion_angle_route_points_5
};

PATH_TAG PathEnemyRoute4 = {
#include "assets/stg07D/PathEnemyRoute4.inc"
    PathEnemyRoute4_fields_0(aquatic_mine_object_motion_angle_route_points_5, NULL)
};

ShortAnglePathPoint aquatic_mine_object_motion_angle_route_points_6[32] = {
ASSET_aquatic_mine_object_motion_angle_route_points_6
};

PATH_TAG PathEnemyRoute5 = {
#include "assets/stg07D/PathEnemyRoute5.inc"
    PathEnemyRoute5_fields_0(aquatic_mine_object_motion_angle_route_points_6, NULL)
};

ShortAnglePathPoint aquatic_mine_object_motion_angle_route_points_7[4] = {
ASSET_aquatic_mine_object_motion_angle_route_points_7
};

PATH_TAG PathEnemyRoute6 = {
#include "assets/stg07D/PathEnemyRoute6.inc"
    PathEnemyRoute6_fields_0(aquatic_mine_object_motion_angle_route_points_7, NULL)
};

ShortAnglePathPoint aquatic_mine_object_motion_angle_route_points_8[11] = {
ASSET_aquatic_mine_object_motion_angle_route_points_8
};

PATH_TAG PathEnemyRoute7 = {
#include "assets/stg07D/PathEnemyRoute7.inc"
    PathEnemyRoute7_fields_0(aquatic_mine_object_motion_angle_route_points_8, NULL)
};

ShortAnglePathPoint aquatic_mine_object_motion_angle_route_points_9[25] = {
ASSET_aquatic_mine_object_motion_angle_route_points_9
};

PATH_TAG PathEnemyRoute8 = {
#include "assets/stg07D/PathEnemyRoute8.inc"
    PathEnemyRoute8_fields_0(aquatic_mine_object_motion_angle_route_points_9, NULL)
};

ShortAnglePathPoint aquatic_mine_object_motion_angle_route_points_10[17] = {
ASSET_aquatic_mine_object_motion_angle_route_points_10
};

PATH_TAG PathEnemyRoute9 = {
#include "assets/stg07D/PathEnemyRoute9.inc"
    PathEnemyRoute9_fields_0(aquatic_mine_object_motion_angle_route_points_10, NULL)
};

ShortAnglePathPoint aquatic_mine_object_motion_angle_route_points_11[11] = {
ASSET_aquatic_mine_object_motion_angle_route_points_11
};

PATH_TAG PathEnemyRoute10 = {
#include "assets/stg07D/PathEnemyRoute10.inc"
    PathEnemyRoute10_fields_0(aquatic_mine_object_motion_angle_route_points_11, NULL)
};

ShortAnglePathPoint aquatic_mine_object_motion_angle_route_points_12[27] = {
ASSET_aquatic_mine_object_motion_angle_route_points_12
};

PATH_TAG PathEnemyRoute11 = {
#include "assets/stg07D/PathEnemyRoute11.inc"
    PathEnemyRoute11_fields_0(aquatic_mine_object_motion_angle_route_points_12, NULL)
};
#define PATH_ENEMY_WITH_STAGE_ACTOR
#define PATH_ENEMY_COAL_MINE_COLLISION






#include "assets/stg13D/path_enemy_control.inc"

#include <common/path_enemy_texture.h>

void PathEnemyManagerDestroy0(task *tp)
{
    njReleaseTextureList(&PathEnemyTextures0);
    PathEnemyManager0 = NULL;
}

void PathEnemyManagerDestroy1(task *tp)
{
    njReleaseTextureList(&PathEnemyTextures1);
    PathEnemyManager1 = NULL;
}

void PathEnemyManagerExecute(task *tp)
{
}

#include <include/STAGE/stg07_aquatic_mine/path_enemy_context.h>

/** Route-following enemies attack within a placed path segment and can keep fighting after leaving the route. */
/** Decode the route, starting point, and permitted attack segment from the placement. */
void PathEnemyConfigurePath(taskwk *work, EnemyWork *enemy, Custom *custom)
{
    StageEnemyView *path = (StageEnemyView *)enemy;
    path->pathType = (signed char)((work->ang.x & 0xF000) >> 12);
    if ((unsigned)path->pathType >= 12 || path->pathType < 0)
        path->pathType = 0;
    custom->path = PathEnemyPaths[path->pathType];
    work->btimer = (unsigned char)((work->ang.x & 0xFF0) >> 4);
    {
        int point = (work->ang.z & 0xFF00) >> 8;
        if (!path_point_distance(custom->path, point, &path->limits.x))
            path->limits.x = 0.0f;
    }
    {
        int point = work->ang.z & 0xFF;
        if (!path_point_distance(custom->path, point, &path->limits.y))
            path->limits.y = 0.0f;
    }
    if (!path_point_distance(custom->path, (unsigned)fabsf(100.0f * njFraction(work->scl.y)),
                             &path->progress))
        path->progress = 0.0f;
}

void PathEnemyInitialize(Task *task, Work *work)
{
    u8 frame_padding[8]; // stack padding
    Enemy *enemy = EnemyAllocWork(task);
    StageEnemyView *stage = ENEMY_VIEW(enemy);
    Custom *custom;
    struct PathAttackInterval {
        f32 ticks;
    } interval;
    struct SignedPathAttackInterval {
        f32 value;
    } signedAttackInterval;
    work->smode = work->ang.x & 15;
    if (work->smode >= 4 || work->smode < 0)
        work->smode = 0;
    custom = syCalloc(1, sizeof(Custom));
    task->awp = (anywk *)custom;
    PathEnemyConfigurePath(work, enemy, custom);
    switch (work->smode) {
    case 0:
    case 1:
        CCL_Init(task, PathEnemyCollisionInfo, 1, 3);
        break;
    case 2:
    case 3:
        CCL_Init(task, &PathEnemyCollisionInfo[1], 5, 3);
        break;
    }
    stage->originalScale = work->scl;
    stage->speed = 10.0f + fabsf(400.0f * njFraction(work->scl.x));
    stage->initialYaw = work->ang.y & 0xFF00;
    work->ang.z = 0;
    work->ang.x = 0;
    stage->turnStep = 1024;
    signedAttackInterval.value = 100.0f * njFraction(work->scl.z);
    interval.ticks = fabsf(signedAttackInterval.value);
    stage->wait = (s16)interval.ticks;
    EnemySetHomePosition(work, enemy);
    work->mode = 1;
    stage->animationWork.entries = PathEnemyMotions;
    switch (work->smode) {
    case 0:
        stage->animationWork.object = &PathEnemyObject0;
        stage->animationWork.request = 0;
        stage->physics.shadow_radius = 12.0f;
        stage->physics.shadow_ratio = 1.0f;
        LoadEnemyBulletTextures();
        break;
    case 1:
        stage->animationWork.object = &PathEnemyObject1;
        stage->animationWork.request = 2;
        stage->physics.shadow_radius = 12.0f;
        stage->physics.shadow_ratio = 1.0f;
        LoadEnemyBombTextures();
        break;
    case 2:
        stage->animationWork.object = &PathEnemyObject2;
        stage->animationWork.request = 3;
        stage->physics.shadow_radius = 12.0f;
        stage->physics.shadow_ratio = 1.0f;
        LoadEnemyBulletTextures();
        break;
    case 3:
        stage->animationWork.object = &PathEnemyObject3;
        stage->animationWork.request = 4;
        stage->physics.shadow_radius = 12.0f;
        stage->physics.shadow_ratio = 1.0f;
        LoadEnemyBulletTextures();
        break;
    }
    EnemyUpdateAnimation(&stage->animationWork);
    stage->movementFlags |= 16;
    stage->movementFlags |= 4;
    task->disp = PathEnemyDisplay;
    task->dest = PathEnemyDestroy;
    LoadShrinkingSpriteTextures();
    EnemyLightLoadTexture();
    if (work->smode == 0 || work->smode == 1) {
        if (!PathEnemyManager0) {
            LoadNamedTextureList(PathEnemyTextureFile0, &PathEnemyTextures0);
            PathEnemyManager0 =
                CreateElementalTask(0, 0, PathEnemyManagerExecute, PathEnemyManagerName);
            PathEnemyManager0->dest = PathEnemyManagerDestroy0;
        }
    }
    if (work->smode == 2 || work->smode == 3) {
        if (!PathEnemyManager1) {
            LoadNamedTextureList(PathEnemyTextureFile1, &PathEnemyTextures1);
            PathEnemyManager1 =
                CreateElementalTask(0, 0, PathEnemyManagerExecute, PathEnemyManagerName);
            PathEnemyManager1->dest = PathEnemyManagerDestroy1;
        }
    }
    switch (work->smode) {
    case 0:
        if (PathEnemyManager0 && PathEnemyManager0->awp)
            work->flag |= 0x1000;
        break;
    case 1:
        if (PathEnemyManager0 && PathEnemyManager0->fwp)
            work->flag |= 0x1000;
        break;
    case 2:
        if (PathEnemyManager1 && PathEnemyManager1->awp)
            work->flag |= 0x1000;
        break;
    case 3:
        if (PathEnemyManager1 && PathEnemyManager1->fwp)
            work->flag |= 0x1000;
        break;
    }
}

void PathEnemySetDeathMode(taskwk *work, EnemyWork *enemy)
{
     work -> mode  = 6;
}


void PathEnemyCheckDamage(Task *task, Work *work, Enemy *enemy)
{
    if (EnemyCheckDamage(work, enemy)) {
        int score;
        work-> mode  = 5;
        work-> cwp -> info -> attr  |= 16;
        work-> wtimer  = 0;
        EnemySetHomePosition(work, enemy);
        switch (work-> smode ) {
        case 0:
            CreateEnemyFragmentGroup(work, PathEnemyDamageModels0, &PathEnemyTextures0);
            break;
        case 1:
            CreateEnemyFragmentGroup(work, PathEnemyDamageModels1, &PathEnemyTextures0);
            break;
        case 2:
            CreateEnemyFragmentGroup(work, PathEnemyDamageModels2, &PathEnemyTextures1);
            break;
        case 3:
            CreateEnemyFragmentGroup(work, PathEnemyDamageModels3, &PathEnemyTextures1);
            break;
        }
        score = 500;
        if (player_touch_attacks(task))
            score <<= 1;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(work, enemy);
    }
}

const f64 PathEnemyRadiansToAngles[1] = {10430.38043493439};
/** Follow the placed route and carry forward the last velocity when the enemy reaches its end. */
void PathEnemyFollowPath(Task *task, Work *work, Enemy *enemy)
{
    PathSample sample;
    u8 frame_padding[52]; // stack padding
    int point;
    u32 frame_word; // stack padding
    Vector direction;
    Path *path;
    StageEnemyView *stage = ENEMY_VIEW(enemy);
    float advance;
    if (!PATH_ENEMY_PAUSED) {
        if (work->mode == 2) {
            path = ((Custom *)task->awp)->path;
            switch (work->smode) {
            case 0:
            case 1:
                advance = 2.5f;
                break;
            case 2:
            case 3:
                advance = 5.0f;
                break;
            }
            /* Invalid variants retain the Original uninitialized advance. */
            if ((work->btimer & 1) && stage->progress >= path->totallen - 50.0f) {
                advance = 0.2f * (advance * (path->totallen - stage->progress));
                if (advance < 0.3f)
                    advance = 0.3f;
            }
            stage->progress += advance;
            sample.distance = stage->progress;
            if (!path_segment_at(path, stage->progress, &point) ||
                point >= (unsigned)(path->points - 2) || !path_get_sample(path, &sample)) {
                if (work->btimer & 1) {
                    work->mode = 4;
                    njAddVector(&work->pos, &stage->velocity);
                } else {
                    work->mode = 3;
                    njAddVector(&work->pos, &stage->velocity);
                }
                return;
            }
            if (work->btimer & 0x10)
                sample.position.x = -sample.position.x;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&stage->home);
            njRotateY(NULL, stage->initialYaw);
            njCalcPoint(NULL, &sample.position, &work->pos);
            njPopMatrixEx();
            stage->velocity = work->pos;
            njSubVector(&stage->velocity, &stage->previous);
            direction.x = 0.0f;
            direction.y = 1.0f;
            direction.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateY(NULL, stage->initialYaw);
            njRotateZ(NULL, sample.roll);
            njRotateX(NULL, sample.pitch);
            njCalcVector(NULL, &direction, &direction);
            if (stage->pathType == 4 || work->smode == 1) {
                work->ang.x = 0;
                work->ang.z = 0;
            } else {
                work->ang.x = (Angle)(PathEnemyRadiansToAngles[0] * asinf(direction.z));
                work->ang.z =
                    -(Angle)(PathEnemyRadiansToAngles[0] * atan2f(direction.x, direction.y));
            }
            if (work->smode == 1 || work->smode == 2)
                direction = stage->velocity;
            else if (work->smode == 3) {
                direction.x = -stage->velocity.x;
                direction.y = -stage->velocity.y;
                direction.z = -stage->velocity.z;
            } else {
                int player = FindNearestPlayerIndex(&work->pos);
                if (player != -1) {
                    direction = playertwp[player]->pos;
                    njSubVector(&direction, &work->pos);
                } else
                    direction = stage->velocity;
            }
            njUnitMatrix(NULL);
            njRotateZ(NULL, work->ang.z);
            njRotateX(NULL, work->ang.x);
            njInvertMatrix(NULL);
            njCalcVector(NULL, &direction, &direction);
            work->ang.y = -(Angle)(PathEnemyRadiansToAngles[0] * atan2f(direction.z, direction.x));
            njPopMatrixEx();
            return;
        } else if (work->mode == 3) {
            njAddVector(&work->pos, &stage->velocity);
            return;
        }
    }
}

void PathEnemyDestroy(Task *task)
{
    EnemyReleaseGroup( task );
}


void PathEnemyDeadOut(Task *task)
{
    DeadOut( task );
}

// Transform the local point in place using the enemy's position and Z-X-Y rotation.
void PathEnemyTransformPoint(Work *work, Vector *point)
#define PATH_ENEMY_TRANSFORM_POINT_ANG 0
{
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(& work -> pos );
    njRotateZ( PATH_ENEMY_TRANSFORM_POINT_ANG ,  work -> ang .z);
    njRotateX( PATH_ENEMY_TRANSFORM_POINT_ANG ,  work -> ang .x);
    njRotateY( PATH_ENEMY_TRANSFORM_POINT_ANG ,  work -> ang .y);
    njCalcPoint( PATH_ENEMY_TRANSFORM_POINT_ANG , point, point);
    njPopMatrixEx();
}
#undef PATH_ENEMY_TRANSFORM_POINT_ANG


void PathEnemyTransformVector(Work *work, Vector *vector)
#define PATH_ENEMY_TRANSFORM_VECTOR_WORK 0
{
    njPushMatrix(&nj_unit_matrix);
    njRotateZ( PATH_ENEMY_TRANSFORM_VECTOR_WORK ,  work -> ang .z);
    njRotateX( PATH_ENEMY_TRANSFORM_VECTOR_WORK ,  work -> ang .x);
    njRotateY( PATH_ENEMY_TRANSFORM_VECTOR_WORK ,  work -> ang .y);
    njCalcVector( PATH_ENEMY_TRANSFORM_VECTOR_WORK ,  vector ,  vector );
    njPopMatrixEx();
}
#undef PATH_ENEMY_TRANSFORM_VECTOR_WORK

/** Aim the shot toward the nearest player's collision center within the weapon's turn limits. */
void PathEnemyAimVector(Work *work, Vector *origin, Vector *vector)
{
    /* Preserve the unchecked nearest-slot and collision links. */
    Vector target = playertwp[FindNearestPlayerIndex(&work->pos)]->cwp->info->center;
    Angle pitch;
    Angle yaw;
    float distance = njDistanceP2P(origin, &target);
    float height = target.y - origin->y;
    if (0.0f != distance) {
        pitch = (Angle)(PathEnemyRadiansToAngles[0] * asinf(height / distance));
        yaw = (Angle)(PathEnemyRadiansToAngles[0] *
                      atan2f(origin->z - target.z, target.x - origin->x));
    } else {
        pitch = 0;
        yaw = work->ang.y;
    }
    pitch = AdjustAngle(0, pitch, 6144);
    yaw = AdjustAngle(work->ang.y, yaw, 2048);
    njPushMatrix(&nj_unit_matrix);
    njRotateY(NULL, yaw);
    njRotateZ(NULL, pitch);
    njCalcPoint(NULL, vector, vector);
    njPopMatrixEx();
}

void PathEnemyShoot(Task *task, Work *work, Enemy *enemy)
{
    Vector position;
    Vector velocity;
    if (work->smode == 0) {
        position.x = 7.5f;
        position.y = -9.2f;
        position.z = 0.0f;
    } else if (work->smode == 2) {
        position.x = 15.6f;
        position.y = 11.5f;
        position.z = 0.0f;
    } else if (work->smode == 3) {
        position.x = 15.6f;
        position.y = 11.5f;
        position.z = 0.0f;
    }
    PathEnemyTransformPoint(work, &position);
    if (work->smode == 0) {
        velocity.x = 3.2f;
    } else if (work->smode == 2) {
        velocity.x = 5.5f;
    } else if (work->smode == 3) {
        velocity.x = 5.5f;
    }
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    PathEnemyAimVector(work, &position, &velocity);
    CreateEnemyBullet((struct Task *)task, !(work->btimer & 4), (struct Vec3 *)&velocity,
                      (struct Vec3 *)&position);
}
/** Drop a bomb below the path-following enemy. */
void PathEnemyEmitSecondary(Task *task, Work *work, Enemy *enemy)
{
    Vector position;
    position.x = -1.2f;
    position.y = -8.1f;
    position.z = 0.0f;
    PathEnemyTransformPoint(work, &position);
    EnemyBombCreate(task, 1, 1, &position);
}

void PathEnemyEmitSideEffects(Work *work, Enemy *enemy)
{
    Vector position;
    Vector velocity;
    if (!PATH_ENEMY_PAUSED) {
        if (work->smode == 2) {
            position.x = -18.6f;
            position.y = 13.2f;
            position.z = 13.5f;
        } else if (work->smode == 3) {
            position.x = 16.6f;
            position.y = 13.2f;
            position.z = 13.5f;
        }
        PathEnemyTransformPoint(work, &position);
        if (work->smode == 2) {
            velocity.x = njScalor(&ENEMY_VIEW(enemy)->velocity) - 1.8f;
        } else if (work->smode == 3) {
            velocity.x = 1.8f - njScalor(&ENEMY_VIEW(enemy)->velocity);
        }
        velocity.y = 0.0f;
        velocity.z = 0.0f;
        PathEnemyTransformVector(work, &velocity);
        SpawnShrinkingSprite(0, 0, &position, &velocity);
        if (work->smode == 2) {
            position.x = -18.6f;
            position.y = 13.2f;
            position.z = -13.5f;
        } else if (work->smode == 3) {
            position.x = 16.6f;
            position.y = 13.2f;
            position.z = -13.5f;
        }
        PathEnemyTransformPoint(work, &position);
        SpawnShrinkingSprite(0, 0, &position, &velocity);
    }
}

void PathEnemyEmitTrailEffects(Task *task, Work *work, Enemy *enemy)
{
    Vector position;
    if (work->smode == 0 || work->smode == 1) {
        position.x = -3.0f;
        position.y = 1.9f;
        position.z = 17.8f;
    } else if (work->smode == 2) {
        position.x = -19.8f;
        position.y = 23.1f;
        position.z = 34.0f;
    } else if (work->smode == 3) {
        position.x = -19.8f;
        position.y = 23.1f;
        position.z = 34.0f;
    }
    PathEnemyTransformPoint(work, &position);
    SpawnEnemyLight(task, 0, &position);
    if (work->smode == 0 || work->smode == 1) {
        position.x = -3.0f;
        position.y = 1.9f;
        position.z = -17.8f;
    } else if (work->smode == 2) {
        position.x = -19.8f;
        position.y = 23.1f;
        position.z = -34.0f;
    } else if (work->smode == 3) {
        position.x = -19.8f;
        position.y = 23.1f;
        position.z = -34.0f;
    }
    PathEnemyTransformPoint(work, &position);
    SpawnEnemyLight(task, 0, &position);
    if (work->smode == 2 || work->smode == 3) {
        if (work->smode == 2) {
            position.x = -24.8f;
            position.y = 23.1f;
            position.z = 0.0f;
        } else if (work->smode == 3) {
            position.x = -24.8f;
            position.y = 23.1f;
            position.z = 0.0f;
        }
        PathEnemyTransformPoint(work, &position);
        SpawnEnemyLight(task, 0, &position);
    }
}
/** Fire only within the placement's attack segment, using each enemy type's attack cadence. */
void PathEnemyUpdateOnPath(task *task, taskwk *work, EnemyWork *enemy)
{
    StageEnemyView *path = ENEMY_VIEW(enemy);
    PathEnemyFollowPath(task, work, enemy);
    PathEnemyCheckDamage(task, work, enemy);
    if (work->mode != 5) {
        if (!sa2GameState.timeStopMask)
            work->wtimer++;
        if (work->smode == 2 || work->smode == 3)
            PathEnemyEmitSideEffects(work, enemy);
        if (work->wtimer & 16)
            PathEnemyEmitTrailEffects(task, work, enemy);
        if (path->progress >= path->limits.x && path->progress <= path->limits.y) {
            if (path->attackDelay <= 0) {
                if (work->smode == 0) {
                    if (path->animation != 1)
                        path->nextAnimation = 1;
                    else if (path->frame >= 1.0f && path->frame < 1.2f) {
                        PathEnemyShoot(task, work, enemy);
                        path->attackDelay = path->wait + 6;
                    }
                } else if (work->smode == 1) {
                    PathEnemyEmitSecondary(task, work, enemy);
                    path->attackDelay = path->wait + 30;
                } else if ((unsigned char)(work->smode - 2) <= 1) {
                    PathEnemyShoot(task, work, enemy);
                    path->attackDelay = path->wait + 15;
                }
            } else
                path->attackDelay--;
        }
    }
}

void PathEnemyTurnToPlayer(Work *work, Enemy *enemy)
{
    StageEnemyView *stage = ENEMY_VIEW(enemy);
    Vector direction;
    int player;
    float bob = njCos(stage->bobAngle);
    stage->bobAngle += 1024;
    work->pos.y += 0.2f * bob;
    player = FindNearestPlayerIndex(&work->pos);
    work->ang.x = AdjustAngle(work->ang.x, 0, 256);
    work->ang.z = AdjustAngle(work->ang.z, 0, 256);
    if (player != -1) {
        direction = playertwp[player]->pos;
        njSubVector(&direction, &work->pos);
    } else
        direction = stage->velocity;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njInvertMatrix(NULL);
    njCalcVector(NULL, &direction, &direction);
    work->ang.y = -(Angle)(PathEnemyRadiansToAngles[0] * atan2f(direction.z, direction.x));
    njPopMatrixEx();
}
/** Hover and face the player after leaving the route, then attack from the resulting position. */
void PathEnemyUpdateDetached(task *task, taskwk *work, EnemyWork *enemy)
{
    StageEnemyView *path = ENEMY_VIEW(enemy);
    PathEnemyTurnToPlayer(work, enemy);
    PathEnemyCheckDamage(task, work, enemy);
    if (work->mode != 5) {
        if (!sa2GameState.timeStopMask)
            work->wtimer++;
        if (work->smode == 2 || work->smode == 3)
            PathEnemyEmitSideEffects(work, enemy);
        if (work->wtimer & 16)
            PathEnemyEmitTrailEffects(task, work, enemy);
        if (path->attackDelay <= 0) {
            if (work->smode == 0) {
                if (path->animation != 1)
                    path->nextAnimation = 1;
                else if (path->frame >= 1.0f && path->frame < 1.2f) {
                    PathEnemyShoot(task, work, enemy);
                    path->attackDelay = path->wait + 6;
                }
            } else if (work->smode == 1) {
                PathEnemyEmitSecondary(task, work, enemy);
                path->attackDelay = path->wait + 30;
            } else if ((unsigned char)(work->smode - 2) <= 1) {
                PathEnemyShoot(task, work, enemy);
                path->attackDelay = path->wait + 15;
            }
        } else
            path->attackDelay--;
    }
}


#include "assets/stg27D/path_enemy_collision.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO PathEnemyCollisionInfo[6] = {
ASSET_shared_scene_collision_shapes_collision_shapes_copy
};


#include <common/path_enemy.h>
#include <MAIN/chunk_shadow_api.h>
#include <MAIN/clipped_model_api.h>
#include <samt/sonic/njctrl.h>

extern s8 defaultObjectLightIndex;
extern NJS_CNK_OBJECT PathEnemyShadowObject;

void Dead(task *);
int32_t CheckRangeOut(task *);
void ApplyIndexedLight(s32);
void njCommitLegacyDrawState(void);
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
void njCnkDrawCachedMotionLink(NJS_CNK_OBJECT *, const NJS_MOTION_LINK *, f32);
void EnemyDrawShadow(taskwk *, EnemyWork *);
void EnemySavePositionAndReward(taskwk *, EnemyWork *);
void PathEnemyUpdateOnPath(task *, taskwk *, EnemyWork *);
void PathEnemyUpdateDetached(task *, taskwk *, EnemyWork *);
void PathEnemySetDeathMode(taskwk *, EnemyWork *);
void PathEnemyDeadOut(task *);

/* Breakup models, paths, and animations used by the stage path enemy. */
extern NJS_CNK_MODEL PathEnemyDamageModel0;
extern NJS_CNK_MODEL PathEnemyDamageModel1;
extern NJS_CNK_MODEL PathEnemyDamageModel2;
extern NJS_CNK_MODEL PathEnemyDamageModel3;
extern NJS_CNK_MODEL PathEnemyDamageModel4;
extern NJS_CNK_MODEL PathEnemyDamageModel5;
extern NJS_CNK_MODEL PathEnemyDamageModel6;
extern NJS_CNK_MODEL PathEnemyDamageModel7;
extern NJS_CNK_MODEL PathEnemyDamageModel8;
extern NJS_CNK_MODEL PathEnemyDamageModel9;
extern NJS_CNK_MODEL PathEnemyDamageModel10;
extern NJS_CNK_MODEL PathEnemyDamageModel11;
extern NJS_CNK_MODEL PathEnemyDamageModel12;
extern NJS_CNK_MODEL PathEnemyDamageModel13;
extern NJS_CNK_MODEL PathEnemyDamageModel14;
extern NJS_CNK_MODEL PathEnemyDamageModel15;
extern NJS_CNK_MODEL PathEnemyDamageModel16;
extern NJS_CNK_MODEL PathEnemyDamageModel17;
extern NJS_CNK_MODEL PathEnemyDamageModel18;
extern NJS_CNK_MODEL PathEnemyDamageModel19;
extern NJS_CNK_MODEL PathEnemyDamageModel20;
extern NJS_CNK_MODEL PathEnemyDamageModel21;
extern NJS_CNK_MODEL PathEnemyDamageModel22;
extern NJS_CNK_MODEL PathEnemyDamageModel23;
extern NJS_CNK_MODEL PathEnemyDamageModel24;
extern NJS_CNK_MODEL PathEnemyDamageModel25;
extern NJS_CNK_MODEL PathEnemyDamageModel26;
extern NJS_CNK_MODEL PathEnemyDamageModel27;
extern NJS_CNK_MODEL PathEnemyDamageModel28;
extern PATH_TAG PathEnemyRoute0;
extern PATH_TAG PathEnemyRoute1;
extern PATH_TAG PathEnemyRoute2;
extern PATH_TAG PathEnemyRoute3;
extern PATH_TAG PathEnemyRoute4;
extern PATH_TAG PathEnemyRoute5;
extern PATH_TAG PathEnemyRoute6;
extern PATH_TAG PathEnemyRoute7;
extern PATH_TAG PathEnemyRoute8;
extern PATH_TAG PathEnemyRoute9;
extern PATH_TAG PathEnemyRoute10;
extern PATH_TAG PathEnemyRoute11;
extern NJS_MOTION PathEnemyMotion0;
extern NJS_MOTION PathEnemyMotion1;
extern NJS_MOTION PathEnemyMotion2;
extern NJS_MOTION PathEnemyMotion3;
extern NJS_MOTION PathEnemyMotion4;

NJS_CNK_MODEL *PathEnemyDamageModels0[5] = {
#include "assets/stg13D/PathEnemyDamageModels0.inc"
    PathEnemyDamageModels0_fields_0(&PathEnemyDamageModel0, &PathEnemyDamageModel1,
                                    &PathEnemyDamageModel2, &PathEnemyDamageModel3),
};

NJS_CNK_MODEL *PathEnemyDamageModels1[4] = {
#include "assets/stg13D/PathEnemyDamageModels1.inc"
    PathEnemyDamageModels1_fields_0(&PathEnemyDamageModel4, &PathEnemyDamageModel5,
                                    &PathEnemyDamageModel6),
};

NJS_CNK_MODEL *PathEnemyDamageModels2[12] = {
#include "assets/stg13D/PathEnemyDamageModels2.inc"
    PathEnemyDamageModels2_fields_0(
        &PathEnemyDamageModel7, &PathEnemyDamageModel8, &PathEnemyDamageModel9,
        &PathEnemyDamageModel10, &PathEnemyDamageModel11, &PathEnemyDamageModel12,
        &PathEnemyDamageModel13, &PathEnemyDamageModel14, &PathEnemyDamageModel15,
        &PathEnemyDamageModel16, &PathEnemyDamageModel17),
};

NJS_CNK_MODEL *PathEnemyDamageModels3[12] = {
#include "assets/stg13D/PathEnemyDamageModels3.inc"
    PathEnemyDamageModels3_fields_0(
        &PathEnemyDamageModel18, &PathEnemyDamageModel19, &PathEnemyDamageModel20,
        &PathEnemyDamageModel21, &PathEnemyDamageModel22, &PathEnemyDamageModel23,
        &PathEnemyDamageModel24, &PathEnemyDamageModel25, &PathEnemyDamageModel26,
        &PathEnemyDamageModel27, &PathEnemyDamageModel28),
};

PATH_TAG *PathEnemyPaths[12] = {&PathEnemyRoute0, &PathEnemyRoute1,  &PathEnemyRoute2,
                                &PathEnemyRoute3, &PathEnemyRoute4,  &PathEnemyRoute5,
                                &PathEnemyRoute6, &PathEnemyRoute7,  &PathEnemyRoute8,
                                &PathEnemyRoute9, &PathEnemyRoute10, &PathEnemyRoute11};

EnemyMotionEntry PathEnemyMotions[5] = {
#include "assets/stg13D/PathEnemyMotions.inc"
    {PathEnemyMotions_fields_0(&PathEnemyMotion0)}, {PathEnemyMotions_fields_1(&PathEnemyMotion1)},
    {PathEnemyMotions_fields_2(&PathEnemyMotion2)}, {PathEnemyMotions_fields_3(&PathEnemyMotion3)},
    {PathEnemyMotions_fields_4(&PathEnemyMotion4)},
};

char PathEnemyTextureFile0[14] = {ASSET_PathEnemyTextureFile0};

char PathEnemyManagerName[7] = {ASSET_PathEnemyManagerName};

char PathEnemyTextureFile1[15] = {ASSET_PathEnemyTextureFile1};
/** Start the route when either player enters the range around the placement's activation point. */
void PathEnemyCheckProximity(task *tp, taskwk *work, EnemyWork *enemy)
{
    StageEnemyView *stage = ENEMY_VIEW(enemy);
    NJS_POINT3 position = stage->home;
    s32 i;

    njAddVector(&position, &stage->originalScale);
    for (i = 0; i < 2; ++i) {
        if (playertwp[i] && njDistanceP2P(&playertwp[i]->pos, &position) < stage->speed) {
            work->mode = 2;
            Dead(tp);
            PathEnemyFollowPath(tp, work, enemy);
        }
    }
}

void PathEnemyDisplay(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;
    void *model;
    s32 textureKind;
    s32 modelKind;
    s32 shadowKind;
    s32 motionMode;
    s32 categoryFlags;
    NJS_CNK_OBJECT *object;
    NJS_MOTION *motion;
    f32 frame;
    NJS_MOTION_LINK *link;
    s32 motionIndex;
    EnemyMotionEntry *motions;
    s32 mode;
    s32 status;
    s32 shadow;
    s32 light;

    ApplyIndexedLight(8);
    mode = work->mode;
    if (mode != 1) {
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y + 0x4000);
        textureKind = work->smode;
        switch (textureKind) {
        case 0:
            njSetTexture(&PathEnemyTextures0);
            break;
        case 1:
            njSetTexture(&PathEnemyTextures0);
            break;
        case 2:
            njSetTexture(&PathEnemyTextures1);
            break;
        case 3:
            njSetTexture(&PathEnemyTextures1);
            break;
        }
        status = work->flag;
        if (status & 0x1000) {
            njCommitLegacyDrawState();
            /* The initializer sets the model flag only for these four variants. */
            modelKind = work->smode;
            switch (modelKind) {
            case 0: {
                task *manager = PathEnemyManager0;
                model = manager->awp;
                break;
            }
            case 1: {
                task *manager = PathEnemyManager0;
                model = manager->fwp;
                break;
            }
            case 2: {
                task *manager = PathEnemyManager1;
                model = manager->awp;
                break;
            }
            case 3: {
                task *manager = PathEnemyManager1;
                model = manager->fwp;
                break;
            }
            }
            ds_DrawModelClip(model);
        } else {
            motionMode = ENEMY_VIEW(enemy)->animationWork.mode;
            if (motionMode != 2) {
                object = ENEMY_VIEW(enemy)->animationWork.object;
                motions = ENEMY_VIEW(enemy)->animationWork.entries;
                motionIndex = ENEMY_VIEW(enemy)->animationWork.motion;
                motion = motions[motionIndex].motion;
                frame = ENEMY_VIEW(enemy)->animationWork.frame;
                njCnkDrawCachedMotion(object, motion, frame);
            } else {
                object = ENEMY_VIEW(enemy)->animationWork.object;
                link = &ENEMY_VIEW(enemy)->animationWork.blended;
                frame = ENEMY_VIEW(enemy)->animationWork.frame;
                njCnkDrawCachedMotionLink(object, link, frame);
            }
        }
        njPopMatrixEx();

        categoryFlags = work->btimer;
        shadow = categoryFlags & 2;
        if (shadow) {
            shadowKind = work->smode;
            switch (shadowKind) {
            case 0:
            case 1:
                EnemyDrawShadow(work, enemy);
                break;
            case 2:
            case 3:
                OnControl3D(0x2400);
                njPushMatrixEx();
                njTranslateEx(&work->pos);
                njRotateY(NULL, work->ang.y + 0x4000);
                njCnkDrawModifierObject(&PathEnemyShadowObject);
                njPopMatrixEx();
                OffControl3D(0x2400);
                break;
            }
        }
    }
    light = defaultObjectLightIndex;
    ApplyIndexedLight(light);
}
/** Dispatch approach, route flight, detached attack, and defeat while managing collision and animation. */
void PathEnemyUpdate(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;
    s32 mode = work->mode;
    s32 action;
    s32 paused;

    if (mode != 0 && mode != 2 && CheckRangeOut(tp))
        return;
    action = work->mode;
    switch (action) {
    case 0:
        PathEnemyInitialize(tp, work);
        return;
    case 2:
        PathEnemyUpdateOnPath(tp, work, enemy);
        break;
    case 3:
        PathEnemyUpdateOnPath(tp, work, enemy);
        break;
    case 4:
        PathEnemyUpdateDetached(tp, work, enemy);
        break;
    case 5:
        PathEnemySetDeathMode(work, enemy);
        /* fall through */
    case 6:
        PathEnemyDeadOut(tp);
        return;
    case 1:
        PathEnemyCheckProximity(tp, work, enemy);
        return;
    }
    paused = PATH_ENEMY_PAUSED;
    if (!paused) {
        EnemySavePositionAndReward(work, enemy);
        EnemyUpdateAnimation(&ENEMY_VIEW(enemy)->animationWork);
    }
    if (work->mode != 5)
        CCL_Entry(tp);
}


#include <common/path_enemy_texture.h>

task *PathEnemyManager1;
task *PathEnemyManager0;

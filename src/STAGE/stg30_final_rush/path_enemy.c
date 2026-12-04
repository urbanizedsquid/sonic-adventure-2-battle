
#include "assets/stg30D/path_enemy.inc"

#include "OBJECT/chunk_geometry.h"
#include "common/path_enemy_texture.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[35];
    Uint32 end;
} CnkNormalStream35;
size_assert(CnkNormalStream35, 852);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[54];
    Uint32 end;
} CnkNormalStream54;
size_assert(CnkNormalStream54, 1308);

extern Sint16 final_rush_path_enemy_damage_model4_polygon_commands[358];
extern CnkNormalStream35 final_rush_path_enemy_common_damage_models_vertices_01;
extern NJS_CNK_MODEL PathEnemyDamageModel4;
extern NJS_CNK_OBJECT final_rush_path_enemy_common_damage_models_object;
extern Sint16 final_rush_path_enemy_damage_model5_polygon_commands[632];
extern CnkNormalStream54 final_rush_path_enemy_common_damage_models_vertices_02;
extern NJS_CNK_MODEL PathEnemyDamageModel5;

char TimedBurstTextureArchive[9] __attribute__((aligned(4))) = "E_EXPTEX";
char TimedBurstTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";
char final_rush_path_enemy_common_damage_models_enemy_01_name[9] __attribute__((aligned(8))) = "enemy_01";
char final_rush_path_enemy_common_damage_models_gun01_name[6] __attribute__((aligned(4))) = "gun01";
char final_rush_path_enemy_common_damage_models_gun_logo001_name[12] __attribute__((aligned(4))) = "gun_logo001";
char final_rush_path_enemy_common_damage_models_gun_num01_name[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME final_rush_path_enemy_common_damage_models_texture_names_01[4] = {
#include "assets/stg30D/final_rush_path_enemy_common_damage_models_texture_names_01.inc"
    { final_rush_path_enemy_common_damage_models_texture_names_01_fields_0(final_rush_path_enemy_common_damage_models_enemy_01_name) },
    { final_rush_path_enemy_common_damage_models_texture_names_01_fields_1(final_rush_path_enemy_common_damage_models_gun01_name) },
    { final_rush_path_enemy_common_damage_models_texture_names_01_fields_2(final_rush_path_enemy_common_damage_models_gun_logo001_name) },
    { final_rush_path_enemy_common_damage_models_texture_names_01_fields_3(final_rush_path_enemy_common_damage_models_gun_num01_name) },
};

NJS_TEXLIST PathEnemyTextures0 = {
#include "assets/stg30D/PathEnemyTextures0.inc"
    PathEnemyTextures0_fields_0(final_rush_path_enemy_common_damage_models_texture_names_01)
};

char final_rush_path_enemy_common_damage_models_enemy2_name[7] __attribute__((aligned(4))) = "enemy2";
char final_rush_path_enemy_common_damage_models_gun_num04_name[10] __attribute__((aligned(4))) = "gun_num04";

NJS_TEXNAME final_rush_path_enemy_common_damage_models_texture_names_02[5] = {
#include "assets/stg30D/final_rush_path_enemy_common_damage_models_texture_names_02.inc"
    { final_rush_path_enemy_common_damage_models_texture_names_02_fields_0(final_rush_path_enemy_common_damage_models_enemy2_name) },
    { final_rush_path_enemy_common_damage_models_texture_names_02_fields_1(final_rush_path_enemy_common_damage_models_enemy_01_name) },
    { final_rush_path_enemy_common_damage_models_texture_names_02_fields_2(final_rush_path_enemy_common_damage_models_gun01_name) },
    { final_rush_path_enemy_common_damage_models_texture_names_02_fields_3(final_rush_path_enemy_common_damage_models_gun_logo001_name) },
    { final_rush_path_enemy_common_damage_models_texture_names_02_fields_4(final_rush_path_enemy_common_damage_models_gun_num04_name) },
};

NJS_TEXLIST PathEnemyTextures1 = {
#include "assets/stg30D/PathEnemyTextures1.inc"
    PathEnemyTextures1_fields_0(final_rush_path_enemy_common_damage_models_texture_names_02)
};

Sint16 final_rush_path_enemy_damage_model4_polygon_commands[358] = {
ASSET_lbl_30_data_10B48C
};

CnkNormalStream35 final_rush_path_enemy_common_damage_models_vertices_01 = {
ASSET_final_rush_path_enemy_common_damage_models_vertices_01
};

NJS_CNK_MODEL PathEnemyDamageModel4 = {
#include "assets/stg30D/PathEnemyDamageModel4.inc"
    PathEnemyDamageModel4_fields_0((Sint32*)&final_rush_path_enemy_common_damage_models_vertices_01, final_rush_path_enemy_damage_model4_polygon_commands)
};

NJS_CNK_OBJECT final_rush_path_enemy_common_damage_models_object = {
#include "assets/stg30D/final_rush_path_enemy_common_damage_models_object.inc"
    final_rush_path_enemy_common_damage_models_object_fields_0(&PathEnemyDamageModel4, NULL, NULL)
};

Sint16 final_rush_path_enemy_damage_model5_polygon_commands[632] = {
ASSET_lbl_30_data_10BAFC
};

CnkNormalStream54 final_rush_path_enemy_common_damage_models_vertices_02 = {
ASSET_final_rush_path_enemy_common_damage_models_vertices_02
};

NJS_CNK_MODEL PathEnemyDamageModel5 = {
#include "assets/stg30D/PathEnemyDamageModel5.inc"
    PathEnemyDamageModel5_fields_0((Sint32*)&final_rush_path_enemy_common_damage_models_vertices_02, final_rush_path_enemy_damage_model5_polygon_commands)
};

#include "assets/stg30D/chunk_object.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_CNK_OBJECT final_rush_path_enemy_common_damage_models_object;
extern NJS_CNK_MODEL PathEnemyDamageModel5;
extern NJS_CNK_OBJECT final_rush_chunk_object_object_01;

NJS_CNK_OBJECT final_rush_chunk_object_object_01 = {
#include "assets/stg30D/final_rush_chunk_object_object_01.inc"
    final_rush_chunk_object_object_01_fields_0(&PathEnemyDamageModel5, NULL, &final_rush_path_enemy_common_damage_models_object)
};

/* Path-enemy damage models and their Ninja command streams. */
/* Material payloads remain h0,h1 in original u16 storage order. */
/* CM_S payload is unread in the traced cache-draw path; no exponent meaning is assumed. */
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
typedef struct {
    Uint32 command;
    Uint32 count_and_index;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkVertexNormal25;
size_assert(CnkVertexNormal25, 612);
typedef struct {
    Uint32 command;
    Uint32 count_and_index;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkVertexNormal42;
size_assert(CnkVertexNormal42, 1020);
typedef struct {
    Uint32 command;
    Uint32 count_and_index;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkVertexNormal51;
size_assert(CnkVertexNormal51, 1236);
typedef struct {
    Uint32 command;
    Uint32 count_and_index;
    CnkNormalVertex vertices[55];
    Uint32 end;
} CnkVertexNormal55;
size_assert(CnkVertexNormal55, 1332);
extern NJS_CNK_OBJECT final_rush_chunk_object_object_01;
extern NJS_CNK_MODEL PathEnemyDamageModel6;
extern NJS_CNK_OBJECT final_rush_chunk_object_object_02;
extern NJS_CNK_OBJECT final_rush_chunk_object_object_03;
extern NJS_CNK_MODEL PathEnemyDamageModel0;
extern NJS_CNK_OBJECT final_rush_chunk_object_object_04;
extern NJS_CNK_MODEL PathEnemyDamageModel1;
extern NJS_CNK_OBJECT final_rush_chunk_object_object_05;
extern NJS_CNK_MODEL PathEnemyDamageModel2;
/* Original CNK polygon commands. */
Sint16 final_rush_path_enemy_damage_model6_polygon_commands[360] = {
ASSET_lbl_30_data_10C558
};

CnkVertexNormal42 final_rush_chunk_object_cnk_vertex_normal42_01 = {
ASSET_final_rush_chunk_object_cnk_vertex_normal42_01
};
NJS_CNK_MODEL PathEnemyDamageModel6 = {
#include "assets/stg30D/PathEnemyDamageModel6.inc"
    PathEnemyDamageModel6_fields_0((Sint32 *)&final_rush_chunk_object_cnk_vertex_normal42_01, final_rush_path_enemy_damage_model6_polygon_commands)
};


NJS_CNK_OBJECT final_rush_chunk_object_object_02 = {
#include "assets/stg30D/final_rush_chunk_object_object_02.inc"
    final_rush_chunk_object_object_02_fields_0(&PathEnemyDamageModel6, &final_rush_chunk_object_object_01)
};


NJS_CNK_OBJECT final_rush_chunk_object_object_03 = {
#include "assets/stg30D/final_rush_chunk_object_object_03.inc"
    final_rush_chunk_object_object_03_fields_0(&final_rush_chunk_object_object_02)
};

/* Original CNK polygon commands. */
Sint16 final_rush_path_enemy_damage_model0_polygon_commands[642] = {
ASSET_lbl_30_data_10CCAC
};

CnkVertexNormal55 final_rush_chunk_object_cnk_vertex_normal55 = {
ASSET_final_rush_chunk_object_cnk_vertex_normal55
};
NJS_CNK_MODEL PathEnemyDamageModel0 = {
#include "assets/stg30D/PathEnemyDamageModel0.inc"
    PathEnemyDamageModel0_fields_0((Sint32 *)&final_rush_chunk_object_cnk_vertex_normal55, final_rush_path_enemy_damage_model0_polygon_commands)
};


NJS_CNK_OBJECT final_rush_chunk_object_object_04 = {
#include "assets/stg30D/final_rush_chunk_object_object_04.inc"
    final_rush_chunk_object_object_04_fields_0(&PathEnemyDamageModel0)
};

/* Original CNK polygon commands. */
Sint16 final_rush_path_enemy_damage_model1_polygon_commands[218] = {
ASSET_lbl_30_data_10D734
};

CnkVertexNormal25 final_rush_chunk_object_cnk_vertex_normal25 = {
ASSET_final_rush_chunk_object_cnk_vertex_normal25
};
NJS_CNK_MODEL PathEnemyDamageModel1 = {
#include "assets/stg30D/PathEnemyDamageModel1.inc"
    PathEnemyDamageModel1_fields_0((Sint32 *)&final_rush_chunk_object_cnk_vertex_normal25, final_rush_path_enemy_damage_model1_polygon_commands)
};


NJS_CNK_OBJECT final_rush_chunk_object_object_05 = {
#include "assets/stg30D/final_rush_chunk_object_object_05.inc"
    final_rush_chunk_object_object_05_fields_0(&PathEnemyDamageModel1, &final_rush_chunk_object_object_04)
};

/* Original CNK polygon commands. */
Sint16 final_rush_path_enemy_damage_model2_polygon_commands[466] = {
ASSET_lbl_30_data_10DB9C
};

CnkVertexNormal51 final_rush_chunk_object_cnk_vertex_normal51 = {
ASSET_final_rush_chunk_object_cnk_vertex_normal51
};
NJS_CNK_MODEL PathEnemyDamageModel2 = {
#include "assets/stg30D/PathEnemyDamageModel2.inc"
    PathEnemyDamageModel2_fields_0((Sint32 *)&final_rush_chunk_object_cnk_vertex_normal51, final_rush_path_enemy_damage_model2_polygon_commands)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

/* Original stg30D .data0x10E42C: objects */
NJS_CNK_OBJECT final_rush_chunk_object_object_06 = {
#include "assets/stg30D/final_rush_chunk_object_object_06.inc"
    final_rush_chunk_object_object_06_fields_0(&PathEnemyDamageModel2, NULL, &final_rush_chunk_object_object_05)
};

/* Original stg30D .data0x10E464: polygons */
Sint16 final_rush_path_enemy_damage_model3_polygon_commands[360] = {
ASSET_lbl_30_data_10E464
};

CnkVertexNormal42 final_rush_chunk_object_cnk_vertex_normal42_02 = {
ASSET_final_rush_chunk_object_cnk_vertex_normal42_02
};

NJS_CNK_MODEL PathEnemyDamageModel3 = {
#include "assets/stg30D/PathEnemyDamageModel3.inc"
    PathEnemyDamageModel3_fields_0((Sint32*)&final_rush_chunk_object_cnk_vertex_normal42_02, final_rush_path_enemy_damage_model3_polygon_commands)
};

NJS_CNK_OBJECT final_rush_chunk_object_object_07 = {
#include "assets/stg30D/final_rush_chunk_object_object_07.inc"
    final_rush_chunk_object_object_07_fields_0(&PathEnemyDamageModel3, 0, &final_rush_chunk_object_object_06)
};

NJS_CNK_OBJECT final_rush_chunk_object_object_08 = {
#include "assets/stg30D/final_rush_chunk_object_object_08.inc"
    final_rush_chunk_object_object_08_fields_0(NULL, &final_rush_chunk_object_object_07, NULL)
};

#include "src/OBJECT/shared/assets/enemy/path/path_enemy_models.inc"

#define PATH_ENEMY_WITH_STAGE_ACTOR






#include "assets/stg13D/path_enemy_control.inc"

#include <common/path_enemy_texture.h>

void PathEnemyPrimaryTextureDest(task *tp)
{
    njReleaseTextureList(&PathEnemyTextures0);
    PathEnemyManager0 = NULL;
}

void PathEnemySecondaryTextureDest(task *tp)
{
    njReleaseTextureList(&PathEnemyTextures1);
    PathEnemyManager1 = NULL;
}

void PathEnemyTextureTaskExec(task *tp)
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
        CCL_Init(task, final_rush_path_enemy_models_collision_shapes, 1, 3);
        break;
    case 2:
    case 3:
        CCL_Init(task, &final_rush_path_enemy_models_collision_shapes[1], 5, 3);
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
        stage->animationWork.object = &final_rush_chunk_object_object_08;
        stage->animationWork.request = 0;
        stage->physics.shadow_radius = 12.0f;
        stage->physics.shadow_ratio = 1.0f;
        LoadEnemyBulletTextures();
        break;
    case 1:
        stage->animationWork.object = &final_rush_chunk_object_object_03;
        stage->animationWork.request = 2;
        stage->physics.shadow_radius = 12.0f;
        stage->physics.shadow_ratio = 1.0f;
        LoadEnemyBombTextures();
        break;
    case 2:
        stage->animationWork.object = &final_rush_path_enemy_models_object_11;
        stage->animationWork.request = 3;
        stage->physics.shadow_radius = 12.0f;
        stage->physics.shadow_ratio = 1.0f;
        LoadEnemyBulletTextures();
        break;
    case 3:
        stage->animationWork.object = &final_rush_path_enemy_models_object_22;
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
                CreateElementalTask(0, 0, PathEnemyTextureTaskExec, PathEnemyManagerName);
            PathEnemyManager0->dest = PathEnemyPrimaryTextureDest;
        }
    }
    if (work->smode == 2 || work->smode == 3) {
        if (!PathEnemyManager1) {
            LoadNamedTextureList(PathEnemyTextureFile1, &PathEnemyTextures1);
            PathEnemyManager1 =
                CreateElementalTask(0, 0, PathEnemyTextureTaskExec, PathEnemyManagerName);
            PathEnemyManager1->dest = PathEnemySecondaryTextureDest;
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

const f64 FinalRushPathEnemyRadiansToAngles[1] = {10430.38043493439};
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
                work->ang.x = (Angle)(FinalRushPathEnemyRadiansToAngles[0] * asinf(direction.z));
                work->ang.z =
                    -(Angle)(FinalRushPathEnemyRadiansToAngles[0] * atan2f(direction.x, direction.y));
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
            work->ang.y = -(Angle)(FinalRushPathEnemyRadiansToAngles[0] * atan2f(direction.z, direction.x));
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
        pitch = (Angle)(FinalRushPathEnemyRadiansToAngles[0] * asinf(height / distance));
        yaw = (Angle)(FinalRushPathEnemyRadiansToAngles[0] *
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
    work->ang.y = -(Angle)(FinalRushPathEnemyRadiansToAngles[0] * atan2f(direction.z, direction.x));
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

const unsigned stg30D_97_originalUnreferencedStorage = 0;



#include <common/path_enemy.h>

extern CCL_INFO final_rush_path_enemy_models_collision_shapes[6];
extern NJS_CNK_OBJECT final_rush_chunk_object_object_08;
extern NJS_CNK_OBJECT final_rush_chunk_object_object_03;
extern NJS_CNK_OBJECT final_rush_path_enemy_models_object_11;
extern NJS_CNK_OBJECT final_rush_path_enemy_models_object_22;
extern void PathEnemyPrimaryTextureDest(task *);
extern void PathEnemySecondaryTextureDest(task *);
extern void PathEnemyTextureTaskExec(task *);
extern const f64 FinalRushPathEnemyRadiansToAngles[1];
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


#include "assets/stg30D/goldk_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
size_assert(CnkNormalStream42, 1020);
#include "OBJECT/chunk_normal_stream16.h"
size_assert(CnkNormalStream16, 396);

extern char final_rush_goldk_gun_num01_texture_name[10];
extern char final_rush_goldk_gun_logo001_texture_name[12];
extern CnkNormalStream16 final_rush_goldk_vertices_02;
extern CnkNormalStream42 final_rush_goldk_vertices_01;
extern Sint16 animated_enemy_signed_halfword_01[412];
extern char final_rush_goldk_goldk_01_texture_name[9];
extern NJS_TEXLIST AnimatedEnemyTextures;
extern NJS_CNK_MODEL final_rush_goldk_02_model;
extern NJS_CNK_OBJECT final_rush_goldk_object_02;
extern Sint16 animated_enemy_signed_halfword_02[184];
extern NJS_CNK_MODEL final_rush_goldk_01_model;
extern NJS_CNK_OBJECT final_rush_goldk_object_01;
extern NJS_TEXNAME final_rush_goldk_texture_names[3];

char final_rush_goldk_gun_logo001_texture_name[12] __attribute__((aligned(4))) = "gun_logo001";

/* string. */
char final_rush_goldk_gun_num01_texture_name[10] __attribute__((aligned(4))) = "gun_num01";

/* string. */
char final_rush_goldk_goldk_01_texture_name[9] __attribute__((aligned(4))) = "goldk_01";

/* texture_names. */
NJS_TEXNAME final_rush_goldk_texture_names[3] = {
#include "assets/stg30D/final_rush_goldk_texture_names.inc"
    { final_rush_goldk_texture_names_fields_0(final_rush_goldk_gun_logo001_texture_name) },
    { final_rush_goldk_texture_names_fields_1(final_rush_goldk_gun_num01_texture_name) },
    { final_rush_goldk_texture_names_fields_2(final_rush_goldk_goldk_01_texture_name) },
};

/* texture_list. */
NJS_TEXLIST AnimatedEnemyTextures = {
#include "assets/stg30D/AnimatedEnemyTextures.inc"
    AnimatedEnemyTextures_fields_0(final_rush_goldk_texture_names)
};

/* chunk_polygons. */
Sint16 animated_enemy_signed_halfword_01[412] = {
ASSET_animated_enemy_signed_halfword_01
};

/* chunk_vertices. */
CnkNormalStream42 final_rush_goldk_vertices_01 = {
ASSET_final_rush_goldk_vertices_01
};

/* model. */
NJS_CNK_MODEL final_rush_goldk_01_model = {
#include "assets/stg30D/final_rush_goldk_01_model.inc"
    final_rush_goldk_01_model_fields_0((Sint32*)&final_rush_goldk_vertices_01, animated_enemy_signed_halfword_01)
};

/* object. */
NJS_CNK_OBJECT final_rush_goldk_object_01 = {
#include "assets/stg30D/final_rush_goldk_object_01.inc"
    final_rush_goldk_object_01_fields_0(&final_rush_goldk_01_model, NULL, NULL)
};

/* chunk_polygons. */
Sint16 animated_enemy_signed_halfword_02[184] = {
ASSET_animated_enemy_signed_halfword_02
};

/* chunk_vertices. */
CnkNormalStream16 final_rush_goldk_vertices_02 = {
ASSET_final_rush_goldk_vertices_02
};

/* model. */
NJS_CNK_MODEL final_rush_goldk_02_model = {
#include "assets/stg30D/final_rush_goldk_02_model.inc"
    final_rush_goldk_02_model_fields_0((Sint32*)&final_rush_goldk_vertices_02, animated_enemy_signed_halfword_02)
};

/* object. */
NJS_CNK_OBJECT final_rush_goldk_object_02 = {
#include "assets/stg30D/final_rush_goldk_object_02.inc"
    final_rush_goldk_object_02_fields_0(&final_rush_goldk_02_model, NULL, &final_rush_goldk_object_01)
};

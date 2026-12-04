/** Cosmic Wall 2P's rail enemy, including route travel, damage and the paired laser attack. */
#include "assets/stg53D/chunk_scene_assets.inc"
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
size_assert(CnkNormalStream11,276);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalStream36;
size_assert(CnkNormalStream36,876);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[43];
    Uint32 end;
} CnkNormalStream43;
size_assert(CnkNormalStream43,1044);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[55];
    Uint32 end;
} CnkNormalStream55;
size_assert(CnkNormalStream55,1332);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[68];
    Uint32 end;
} CnkNormalStream68;
size_assert(CnkNormalStream68,1644);
extern char cosmic_wall_2p_chunk_scene_enemy5_texture_name[7];
extern char cosmic_wall_2p_chunk_scene_chaos_texture_name[6];
extern char cosmic_wall_2p_chunk_scene_chaoseye_texture_name[9];
extern char cosmic_wall_2p_chunk_scene_p_shadow_texture_name[9];
extern char cosmic_wall_2p_chunk_scene_wwa_001_texture_name[8];
extern char cosmic_wall_2p_chunk_scene_wwa_003_texture_name[8];
extern char cosmic_wall_2p_chunk_scene_wwa_005_texture_name[8];
extern char cosmic_wall_2p_chunk_scene_wwa_007_texture_name[8];
extern char cosmic_wall_2p_chunk_scene_wwa_009_texture_name[8];
extern char cosmic_wall_2p_chunk_scene_wwa_011_texture_name[8];
extern char cosmic_wall_2p_chunk_scene_wwa_013_texture_name[8];
extern NJS_TEXNAME cosmic_wall_2p_chunk_scene_texture_descriptors[11];
extern NJS_TEXLIST cosmic_wall_2p_chunk_scene_texture_list;
extern Sint16 cosmic_wall_2p_chunk_scene_polygons_01[440];
extern CnkNormalStream43 cosmic_wall_2p_chunk_scene_vertices_01;
extern NJS_CNK_MODEL cosmic_wall_2p_chunk_scene_01_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_chunk_scene_object_01;
extern Sint16 cosmic_wall_2p_chunk_scene_polygons_02[494];
extern CnkNormalStream55 cosmic_wall_2p_chunk_scene_vertices_02;
extern NJS_CNK_MODEL cosmic_wall_2p_chunk_scene_02_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_chunk_scene_object_02;
extern Sint16 cosmic_wall_2p_chunk_scene_polygons_03[308];
extern CnkNormalStream36 cosmic_wall_2p_chunk_scene_vertices_03;
extern NJS_CNK_MODEL cosmic_wall_2p_chunk_scene_03_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_chunk_scene_object_03;
extern Sint16 cosmic_wall_2p_chunk_scene_polygons_04[114];
extern CnkNormalStream11 cosmic_wall_2p_chunk_scene_vertices_04;
extern NJS_CNK_MODEL cosmic_wall_2p_chunk_scene_04_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_chunk_scene_object_04;
extern Sint16 cosmic_wall_2p_chunk_scene_polygons_05[532];
extern CnkNormalStream68 cosmic_wall_2p_chunk_scene_vertices_05;
extern NJS_CNK_MODEL cosmic_wall_2p_chunk_scene_05_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_chunk_scene_object_05;

char cosmic_wall_2p_chunk_scene_enemy5_texture_name[7] __attribute__((aligned(4))) = "ENEMY5";

char cosmic_wall_2p_chunk_scene_chaos_texture_name[6] __attribute__((aligned(4))) = "chaos";

char cosmic_wall_2p_chunk_scene_chaoseye_texture_name[9] __attribute__((aligned(4))) = "chaoseye";

char cosmic_wall_2p_chunk_scene_p_shadow_texture_name[9] __attribute__((aligned(4))) = "p_shadow";

char cosmic_wall_2p_chunk_scene_wwa_001_texture_name[8] __attribute__((aligned(4))) = "wwA_001";

char cosmic_wall_2p_chunk_scene_wwa_003_texture_name[8] __attribute__((aligned(4))) = "wwA_003";

char cosmic_wall_2p_chunk_scene_wwa_005_texture_name[8] __attribute__((aligned(4))) = "wwA_005";

char cosmic_wall_2p_chunk_scene_wwa_007_texture_name[8] __attribute__((aligned(4))) = "wwA_007";

char cosmic_wall_2p_chunk_scene_wwa_009_texture_name[8] __attribute__((aligned(4))) = "wwA_009";

char cosmic_wall_2p_chunk_scene_wwa_011_texture_name[8] __attribute__((aligned(4))) = "wwA_011";

char cosmic_wall_2p_chunk_scene_wwa_013_texture_name[8] __attribute__((aligned(4))) = "wwA_013";

NJS_TEXNAME cosmic_wall_2p_chunk_scene_texture_descriptors[11] = {
#include "assets/stg53D/cosmic_wall_2p_chunk_scene_texture_descriptors.inc"
    { cosmic_wall_2p_chunk_scene_texture_descriptors_fields_0(cosmic_wall_2p_chunk_scene_enemy5_texture_name) },
    { cosmic_wall_2p_chunk_scene_texture_descriptors_fields_1(cosmic_wall_2p_chunk_scene_chaos_texture_name) },
    { cosmic_wall_2p_chunk_scene_texture_descriptors_fields_2(cosmic_wall_2p_chunk_scene_chaoseye_texture_name) },
    { cosmic_wall_2p_chunk_scene_texture_descriptors_fields_3(cosmic_wall_2p_chunk_scene_p_shadow_texture_name) },
    { cosmic_wall_2p_chunk_scene_texture_descriptors_fields_4(cosmic_wall_2p_chunk_scene_wwa_001_texture_name) },
    { cosmic_wall_2p_chunk_scene_texture_descriptors_fields_5(cosmic_wall_2p_chunk_scene_wwa_003_texture_name) },
    { cosmic_wall_2p_chunk_scene_texture_descriptors_fields_6(cosmic_wall_2p_chunk_scene_wwa_005_texture_name) },
    { cosmic_wall_2p_chunk_scene_texture_descriptors_fields_7(cosmic_wall_2p_chunk_scene_wwa_007_texture_name) },
    { cosmic_wall_2p_chunk_scene_texture_descriptors_fields_8(cosmic_wall_2p_chunk_scene_wwa_009_texture_name) },
    { cosmic_wall_2p_chunk_scene_texture_descriptors_fields_9(cosmic_wall_2p_chunk_scene_wwa_011_texture_name) },
    { cosmic_wall_2p_chunk_scene_texture_descriptors_fields_10(cosmic_wall_2p_chunk_scene_wwa_013_texture_name) },
};

NJS_TEXLIST cosmic_wall_2p_chunk_scene_texture_list = {
#include "assets/stg53D/cosmic_wall_2p_chunk_scene_texture_list.inc"
    cosmic_wall_2p_chunk_scene_texture_list_fields_0(cosmic_wall_2p_chunk_scene_texture_descriptors)
};

Sint16 cosmic_wall_2p_chunk_scene_polygons_01[440] = {
ASSET_cosmic_wall_2p_chunk_scene_polygons_01
};

CnkNormalStream43 cosmic_wall_2p_chunk_scene_vertices_01 = {
ASSET_cosmic_wall_2p_chunk_scene_vertices_01
};

NJS_CNK_MODEL cosmic_wall_2p_chunk_scene_01_model = {
#include "assets/stg53D/cosmic_wall_2p_chunk_scene_01_model.inc"
    cosmic_wall_2p_chunk_scene_01_model_fields_0((Sint32*)&cosmic_wall_2p_chunk_scene_vertices_01, cosmic_wall_2p_chunk_scene_polygons_01)
};

NJS_CNK_OBJECT cosmic_wall_2p_chunk_scene_object_01 = {
#include "assets/stg53D/cosmic_wall_2p_chunk_scene_object_01.inc"
    cosmic_wall_2p_chunk_scene_object_01_fields_0(&cosmic_wall_2p_chunk_scene_01_model, NULL, NULL)
};

Sint16 cosmic_wall_2p_chunk_scene_polygons_02[494] = {
ASSET_cosmic_wall_2p_chunk_scene_polygons_02
};

CnkNormalStream55 cosmic_wall_2p_chunk_scene_vertices_02 = {
ASSET_cosmic_wall_2p_chunk_scene_vertices_02
};

NJS_CNK_MODEL cosmic_wall_2p_chunk_scene_02_model = {
#include "assets/stg53D/cosmic_wall_2p_chunk_scene_02_model.inc"
    cosmic_wall_2p_chunk_scene_02_model_fields_0((Sint32*)&cosmic_wall_2p_chunk_scene_vertices_02, cosmic_wall_2p_chunk_scene_polygons_02)
};

NJS_CNK_OBJECT cosmic_wall_2p_chunk_scene_object_02 = {
#include "assets/stg53D/cosmic_wall_2p_chunk_scene_object_02.inc"
    cosmic_wall_2p_chunk_scene_object_02_fields_0(&cosmic_wall_2p_chunk_scene_02_model, &cosmic_wall_2p_chunk_scene_object_01, NULL)
};

Sint16 cosmic_wall_2p_chunk_scene_polygons_03[308] = {
ASSET_cosmic_wall_2p_chunk_scene_polygons_03
};

CnkNormalStream36 cosmic_wall_2p_chunk_scene_vertices_03 = {
ASSET_cosmic_wall_2p_chunk_scene_vertices_03
};

NJS_CNK_MODEL cosmic_wall_2p_chunk_scene_03_model = {
#include "assets/stg53D/cosmic_wall_2p_chunk_scene_03_model.inc"
    cosmic_wall_2p_chunk_scene_03_model_fields_0((Sint32*)&cosmic_wall_2p_chunk_scene_vertices_03, cosmic_wall_2p_chunk_scene_polygons_03)
};

NJS_CNK_OBJECT cosmic_wall_2p_chunk_scene_object_03 = {
#include "assets/stg53D/cosmic_wall_2p_chunk_scene_object_03.inc"
    cosmic_wall_2p_chunk_scene_object_03_fields_0(&cosmic_wall_2p_chunk_scene_03_model, NULL, &cosmic_wall_2p_chunk_scene_object_02)
};

Sint16 cosmic_wall_2p_chunk_scene_polygons_04[114] = {
ASSET_cosmic_wall_2p_chunk_scene_polygons_04
};

CnkNormalStream11 cosmic_wall_2p_chunk_scene_vertices_04 = {
ASSET_cosmic_wall_2p_chunk_scene_vertices_04
};

NJS_CNK_MODEL cosmic_wall_2p_chunk_scene_04_model = {
#include "assets/stg53D/cosmic_wall_2p_chunk_scene_04_model.inc"
    cosmic_wall_2p_chunk_scene_04_model_fields_0((Sint32*)&cosmic_wall_2p_chunk_scene_vertices_04, cosmic_wall_2p_chunk_scene_polygons_04)
};

NJS_CNK_OBJECT cosmic_wall_2p_chunk_scene_object_04 = {
#include "assets/stg53D/cosmic_wall_2p_chunk_scene_object_04.inc"
    cosmic_wall_2p_chunk_scene_object_04_fields_0(&cosmic_wall_2p_chunk_scene_04_model, &cosmic_wall_2p_chunk_scene_object_03, NULL)
};

Sint16 cosmic_wall_2p_chunk_scene_polygons_05[532] = {
ASSET_cosmic_wall_2p_chunk_scene_polygons_05
};

CnkNormalStream68 cosmic_wall_2p_chunk_scene_vertices_05 = {
ASSET_cosmic_wall_2p_chunk_scene_vertices_05
};

NJS_CNK_MODEL cosmic_wall_2p_chunk_scene_05_model = {
#include "assets/stg53D/cosmic_wall_2p_chunk_scene_05_model.inc"
    cosmic_wall_2p_chunk_scene_05_model_fields_0((Sint32*)&cosmic_wall_2p_chunk_scene_vertices_05, cosmic_wall_2p_chunk_scene_polygons_05)
};

NJS_CNK_OBJECT cosmic_wall_2p_chunk_scene_object_05 = {
#include "assets/stg53D/cosmic_wall_2p_chunk_scene_object_05.inc"
    cosmic_wall_2p_chunk_scene_object_05_fields_0(&cosmic_wall_2p_chunk_scene_05_model, &cosmic_wall_2p_chunk_scene_object_04, NULL)
};

#include "assets/stg53D/rail_enemy_path.inc"

#include <include/STAGE/stg53_cosmic_wall_2p/rail_enemy_tuning.h>
#include <common/chain_enemy_work.h>
#include <MAIN/path_local.h>
#include <MAIN/enemy_local.h>
#include <MAIN/texture_list_load_api.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/c_colli.h>
#include "sa2b_types.h"
#include "samt/sonic/task.h"
#include <samt/core.h>
#include <MAIN/game_state.h>
#include <MAIN/player_nearest_api.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/misc.h>
#include <samt/sonic/player.h>
#include <common/reuse_task_gc.h>
#include <MAIN/enemy_work_api.h>
#include "samt/sonic/task/taskwk.h"
#include <stddef.h>
#include <common/chain_enemy_declarations.h>

extern NJS_TEXLIST cosmic_wall_2p_chunk_scene_texture_list;
extern task *cosmic_wall_2p_enemy_texture_task_state_task_pointer;
extern PATH_TAG *CosmicWall2pRailEnemyDispatchPathPointers[12];
s32 njReleaseTextureList(NJS_TEXLIST *textures);
f32 njFraction(f32 value);
f32 fabsf(f32 value);
extern CCL_INFO CosmicWall2pRailEnemyDispatchCollisionShapes[2];
extern EnemyMotionEntry CosmicWall2pRailEnemyDispatchEnemyMotionEntryValues[1];
extern NJS_CNK_OBJECT cosmic_wall_2p_chunk_scene_object_05;
extern char cosmic_wall_2p_chain_route_e_chaostex_name[];
extern char cosmic_wall_2p_chain_route_mantex_name[];
void RailEnemyDisplay(task *tp);
void RailEnemyDestroy(task *tp);
void LoadExpandingProjectileTextures(void);

task *CCL_GetHitPlayerTaskWithNum(task *, s32);
s32 player_touch_attacks(task *);
void AddEnemyTechniqueScore(s32);
void SetPlayerLaunchVelocityAndRotation(s32, const NJS_VECTOR *, const Angle3 *, s32);
extern NJS_CNK_MODEL *cosmic_wall_2p_chain_route_model_table[1];
f32 asinf(f32 x);
f32 atan2f(f32 y, f32 x);
extern void DeadOut(task *);
void CreateEnemyLaser(task *, f32, NJS_VECTOR *, NJS_POINT3 *);

void ReleaseRailEnemyTextures(task *tp)
{
    njReleaseTextureList(&cosmic_wall_2p_chunk_scene_texture_list);
    cosmic_wall_2p_enemy_texture_task_state_task_pointer = NULL;
}

void RailEnemyTextureManagerExec(task *tp)
{
}

void PathEnemyConfigurePath(taskwk *work, EnemyWork *enemy, PathTriggerWork *aux) {
    enemy->pathType = (work->ang.x & 0xF000) >> 12;
    if ((u32)enemy->pathType >= 12 || enemy->pathType < 0)
        enemy->pathType = 0;
    aux->path = CosmicWall2pRailEnemyDispatchPathPointers[enemy->pathType];
    work->btimer = (work->ang.x & 0xFF0) >> 4;
    {
        unsigned point = (work->ang.z & 0xFF00) >> 8;
        if (!path_point_distance(aux->path, point, &enemy->minimum))
            enemy->minimum = 0.0f;
    }
    {
        unsigned point = work->ang.z & 0xFF;
        if (!path_point_distance(aux->path, point, &enemy->maximum))
            enemy->maximum = 0.0f;
    }
    if (!path_point_distance(aux->path, (u32)fabsf(RailEnemyPathOffsetScale * njFraction(work->scl.y)), &enemy->progress))
        enemy->progress = 0.0f;
}

void RailEnemyInitialize(task *tp, taskwk *work)
{
    EnemyWork *enemy = EnemyAllocWork(tp);
    PathTriggerWork *path = syCalloc(1, sizeof(PathTriggerWork));
    const f32 *speedScale;
    f32 speedRange;
    task **textureTask;
    u8 framePad[8]; // stack padding

    tp->awp = (anywk *)path;
    PathEnemyConfigurePath(work, enemy, path);
    CCL_Init(tp, CosmicWall2pRailEnemyDispatchCollisionShapes, 2, 3);
    enemy->originalScale = work->scl;

    speedRange = fabsf(RailEnemyPathSpeedRange * njFraction(work->scl.x));
    speedScale = &RailEnemyBaseSpeed;
    enemy->speed = *speedScale + speedRange;
    enemy->initialYaw = work->ang.y & 0xFF00;
    enemy->spinStep = 0x400;
    enemy->strength = 32;
    work->smode = work->ang.x & 0xF;
    enemy->secondSpeed = fabsf(*speedScale * njFraction(work->scl.z));
    work->ang.z = 0;
    work->ang.x = 0;

    EnemySetHomePosition(work, enemy);
    work->mode = 1;
    enemy->animation.entries = CosmicWall2pRailEnemyDispatchEnemyMotionEntryValues;
    enemy->animation.object = &cosmic_wall_2p_chunk_scene_object_05;
    enemy->animation.request = 0;
    enemy->physics.shadow_radius = RailEnemyShadowRadius;
    enemy->physics.shadow_ratio = RailEnemyUnitScale;
    LoadExpandingProjectileTextures();
    EnemyUpdateAnimation(&enemy->animation);

    enemy->movementFlags |= 0x10;
    enemy->movementFlags |= 0x4;
    tp->disp = RailEnemyDisplay;
    tp->dest = RailEnemyDestroy;

    textureTask = &cosmic_wall_2p_enemy_texture_task_state_task_pointer;
    if (!*textureTask) {
        LoadNamedTextureList(cosmic_wall_2p_chain_route_e_chaostex_name, &cosmic_wall_2p_chunk_scene_texture_list);
        *textureTask = CreateElementalTask(0, 0, RailEnemyTextureManagerExec, cosmic_wall_2p_chain_route_mantex_name);
        (*textureTask)->dest = ReleaseRailEnemyTextures;
    }
}

void RailEnemySetDeadMode(taskwk *work, void *extended)
{
     work -> mode  = 6;
}


void RailEnemyUpdateRecovery(task *tp, taskwk *work, EnemyWork *enemy) {
    if (EnemyCheckDamage(work, enemy)) {
        if (!sa2GameState.timeStopMask && (enemy->movementFlags & 0x400)) {
            int player = enemy->playerIndex;
            NJS_VECTOR offset;
            NJS_VECTOR scale;
            offset.x = 0.0f;
            offset.y = RailEnemyRecoveryModelOffsetY;
            offset.z = 0.0f;
            scale.x = scale.y = scale.z = RailEnemyRecoveryModelScale;
            CreateHeldEnemyBall(player, &cosmic_wall_2p_chunk_scene_object_05, &cosmic_wall_2p_chunk_scene_texture_list, &scale, &offset);
        }
        work->mode = 5;
        work->cwp->info->attr |= 0x10;
        work->wtimer = 0;
        EnemySetHomePosition(work, enemy);
        CreateEnemyFragmentGroup(work, cosmic_wall_2p_chain_route_model_table, &cosmic_wall_2p_chunk_scene_texture_list);
        {
            int score = 200;
            if (player_touch_attacks(tp)) score *= 2;
            AddEnemyTechniqueScore(score);
        }
        EnemyOnDefeated(work, enemy);
    }
    {
        task *hit = CCL_GetHitPlayerTaskWithNum(tp, 1);
        if (hit) {
            int player = IsThisTaskPlayer(hit);
            NJS_VECTOR velocity = work->pos;
            Angle3 rotation;
            njSubVector(&velocity, &playertwp[player]->pos);
            rotation.x = 0;
            rotation.y = (Angle)(RailEnemyAngleUnitsPerRadian * atan2f(velocity.x, velocity.z));
            rotation.z = 0;
            velocity.x = RailEnemyPlayerRecoilX;
            velocity.y = RailEnemyUnitScale;
            velocity.z = 0.0f;
            SetPlayerLaunchVelocityAndRotation(player, &velocity, &rotation, 0);
        }
    }
}
/** Moves the enemy along its placed rail and chooses its recovery behavior when the path ends. */
void RailEnemyAfterActivation(task *self, taskwk *work, EnemyWork *enemy)
{
    PATH_TAG *path;
    PathSample sample;
    u8 sampleReserve[52]; // stack padding
    int point;
    u8 pointReserve[20]; // stack padding
    NJS_VECTOR direction;
    f32 step;
    f32 sine;
    s32 player;

    if (sa2GameState.timeStopMask)
        return;

    if ((s8)work->mode == 2) {
        path = ((PathTriggerWork *)self->awp)->path;
        step = enemy->secondSpeed;
        if (work->btimer & 1) {
            if (enemy->progress >= path->totallen - RailEnemyPathBrakingDistance) {
                step = RailEnemyRecoveryStep * (step * (path->totallen - enemy->progress));
                if (step < RailEnemyMinimumPathStep)
                    step = RailEnemyMinimumPathStep;
            }
        }

        enemy->progress += step;
        sample.distance = enemy->progress;
        if (!path_segment_at(path, enemy->progress, &point) ||
            (u32)point >= (u32)(path->points - 2) ||
            !path_get_sample(path, &sample)) {
            if (work->btimer & 1) {
                work->mode = 4;
                njAddVector(&work->pos, &enemy->velocity);
            } else {
                work->mode = 3;
                njAddVector(&work->pos, &enemy->velocity);
            }
            return;
        }

        if (work->btimer & 0x10)
            sample.position.x = -sample.position.x;

        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&enemy->homePosition);
        njRotateY(NULL, enemy->initialYaw);
        njCalcPoint(NULL, &sample.position, &work->pos);
        njPopMatrixEx();

        sine = njSin(enemy->bobAngle);
        enemy->bobAngle = (Angle)((u32)enemy->bobAngle + 0x400u);
        work->pos.y += RailEnemyPathBobHeight * sine;
        enemy->velocity = work->pos;
        njSubVector(&enemy->velocity, &enemy->previous);

        direction.x = 0.0f;
        direction.y = RailEnemyUnitScale;
        direction.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateY(NULL, enemy->initialYaw);
        njRotateZ(NULL, sample.roll);
        njRotateX(NULL, sample.pitch);
        njCalcVector(NULL, &direction, &direction);

        if (enemy->pathType == 4) {
            work->ang.x = 0;
            work->ang.z = 0;
        } else {
            work->ang.x = (Angle)(RailEnemyAngleUnitsPerRadian * asinf(direction.z));
            work->ang.z = -(Angle)(RailEnemyAngleUnitsPerRadian * atan2f(direction.x, direction.y));
        }

        player = (s32)FindNearestPlayerIndex(&work->pos);
        // DEV: original bug - Rail activation checks for -1 even when no occupied player slot was found.
        if (player != -1) {
            direction = playertwp[player]->pos;
            njSubVector(&direction, &work->pos);
        } else {
            direction = enemy->velocity;
        }

        njUnitMatrix(NULL);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njInvertMatrix(NULL);
        njCalcVector(NULL, &direction, &direction);
        work->ang.y = -(Angle)(RailEnemyAngleUnitsPerRadian * atan2f(direction.z, direction.x));
        njPopMatrixEx();
        return;
    } else if ((s8)work->mode == 3) {
        njAddVector(&work->pos, &enemy->velocity);
        return;
    }
}

void RailEnemyDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
}


void RailEnemyDeadOut(task *tp)
{
    DeadOut( tp );
}

// Transform the local point in place using the enemy's position and Z-X-Y rotation.
void PathEnemyTransformPoint(taskwk *work, NJS_POINT3 *point)
{
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(& work -> pos );
    njRotateZ( 0 ,  work -> ang .z);
    njRotateX( 0 ,  work -> ang .x);
    njRotateY( 0 ,  work -> ang .y);
    njCalcPoint( 0 , point, point);
    njPopMatrixEx();
}

// Turn the shot toward the nearest player's collision center, limiting both pitch and yaw.
void AimRailEnemyAtPlayer(taskwk *work, const NJS_POINT3 *origin, NJS_VECTOR *velocity) {
    NJS_POINT3 target;
    f32 distance;
    f32 height;
    Angle pitch;
    Angle yaw;
    // DEV: original bug - The rail aim assumes the nearest player slot is occupied.
    target = playertwp[FindNearestPlayerIndex(&work->pos)]->cwp->info->center;
    distance = njDistanceP2P(origin, &target);
    height = target.y - origin->y;
    if (0.0f != distance) {
        pitch = (Angle)(RailEnemyAngleUnitsPerRadian * asinf(height / distance));
        yaw = (Angle)(RailEnemyAngleUnitsPerRadian * atan2f(origin->z - target.z, target.x - origin->x));
    } else {
        pitch = 0;
        yaw = work->ang.y;
    }
    pitch = AdjustAngle(0, pitch, 0x1800);
    yaw = AdjustAngle(work->ang.y, yaw, 0x800);
    njPushMatrix(&nj_unit_matrix);
    njRotateY(0, yaw);
    njRotateZ(0, pitch);
    njCalcPoint(0, velocity, velocity);
    njPopMatrixEx();
}

#include <include/STAGE/stg53_cosmic_wall_2p/rail_enemy_tuning.h>

const f32 RailEnemyRecoveryStep = 0.2f;
const f32 RailEnemyMinimumPathStep = 0.3f;
const f32 RailEnemyUnitScale = 1.0f;
const f64 RailEnemyAngleUnitsPerRadian = 10430.38043493439;
const f32 RailEnemyShadowRadius = 12.0f;
const f32 RailEnemyPathSpeedRange = 400.0f;
const f32 RailEnemyPathOffsetScale = 100.0f;

/** Fires a pair of lasers from opposite sides of the enemy toward the player. */
void RailEnemyUpdateAfterDelay(task *tp, taskwk *work, EnemyWork *enemy) {
    NJS_POINT3 position;
    NJS_VECTOR velocity;
    position.x = RailEnemyShotOffsetX;
    position.y = RailEnemyShotOffsetY;
    position.z = RailEnemyPositiveShotOffsetZ;
    PathEnemyTransformPoint(work, &position);
    velocity.x = (f32)(s8)work->smode;
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    AimRailEnemyAtPlayer(work, &position, &velocity);
    CreateEnemyLaser(tp, (f32)enemy->strength, &velocity, &position);
    position.x = RailEnemyShotOffsetX;
    position.y = RailEnemyShotOffsetY;
    position.z = RailEnemyNegativeShotOffsetZ;
    PathEnemyTransformPoint(work, &position);
    velocity.x = (f32)(s8)work->smode;
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    AimRailEnemyAtPlayer(work, &position, &velocity);
    CreateEnemyLaser(tp, (f32)enemy->strength, &velocity, &position);
}

#include <include/STAGE/stg53_cosmic_wall_2p/rail_enemy_tuning.h>

const f32 RailEnemyPathBobHeight =
ASSET_RailEnemyPathBobHeight
;
const f32 RailEnemyRecoveryModelOffsetY =
ASSET_RailEnemyRecoveryModelOffsetY
;
const f32 RailEnemyRecoveryModelScale =
ASSET_RailEnemyRecoveryModelScale
;
const f32 RailEnemyPlayerRecoilX =
ASSET_RailEnemyPlayerRecoilX
;
const f32 RailEnemyBaseSpeed =
ASSET_RailEnemyBaseSpeed
;
const f32 RailEnemyPathBrakingDistance =
ASSET_RailEnemyPathBrakingDistance
;
const f32 RailEnemyShotOffsetX =
ASSET_RailEnemyShotOffsetX
;
const f32 RailEnemyShotOffsetY =
ASSET_RailEnemyShotOffsetY
;
const f32 RailEnemyPositiveShotOffsetZ =
ASSET_RailEnemyPositiveShotOffsetZ
;
const f32 RailEnemyNegativeShotOffsetZ =
ASSET_RailEnemyNegativeShotOffsetZ
;

#include <sa2b_types.h>
#include <samt/ninja/njcommon.h>
#include <stddef.h>

NJS_CNK_MODEL *cosmic_wall_2p_chain_route_model_table[1] = { NULL };

char cosmic_wall_2p_chain_route_e_chaostex_name[11] __attribute__((aligned(4))) = "E_CHAOSTEX";
char cosmic_wall_2p_chain_route_mantex_name[7] __attribute__((aligned(4))) = "ManTex";

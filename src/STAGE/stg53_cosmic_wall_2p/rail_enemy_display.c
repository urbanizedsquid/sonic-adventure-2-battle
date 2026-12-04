#include "assets/stg53D/path_enemy_routes.inc"

#include "samt/core.h"
#include "samt/sonic/path.h"

size_assert(PATH_TABLE, 20);

#include "assets/stg53D/path_enemy_first_route.inc"

PATH_TABLE cosmic_wall_2p_path_enemy_first_route_path_table[17] = {
ASSET_cosmic_wall_2p_path_enemy_first_route_path_table
};

#include "assets/stg34D/path_enemy_alt_routes_motion_tracks.inc"

#include "samt/core.h"
#include "samt/sonic/path.h"

size_assert(PATH_TABLE, 0x14);
size_assert(PATH_TAG, 0x10);

/* Alternate Path Enemy routes for Cannon's Core Sonic. */

extern PATH_TABLE cosmic_wall_2p_path_enemy_first_route_path_table[17];

PATH_TAG CosmicWall2pRailEnemyDispatchPathTag_01 = {
#include "assets/stg34D/cannons_core_sonic_transform_motion_path_01.inc"
    cannons_core_sonic_transform_motion_path_01_fields_0(cosmic_wall_2p_path_enemy_first_route_path_table, NULL)
};

PATH_TABLE cosmic_wall_2p_transform_motion_path_table_01[13] = {
ASSET_cannons_core_sonic_transform_motion_path_table_01
};

PATH_TAG CosmicWall2pRailEnemyDispatchPathTag_02 = {
#include "assets/stg34D/cannons_core_sonic_transform_motion_path_02.inc"
    cannons_core_sonic_transform_motion_path_02_fields_0(cosmic_wall_2p_transform_motion_path_table_01, NULL)
};

PATH_TABLE cosmic_wall_2p_transform_motion_path_table_02[27] = {
ASSET_cannons_core_sonic_transform_motion_path_table_02
};

PATH_TAG CosmicWall2pRailEnemyDispatchPathTag_03 = {
#include "assets/stg34D/cannons_core_sonic_transform_motion_path_03.inc"
    cannons_core_sonic_transform_motion_path_03_fields_0(cosmic_wall_2p_transform_motion_path_table_02, NULL)
};

PATH_TABLE cosmic_wall_2p_transform_motion_path_table_03[16] = {
ASSET_cannons_core_sonic_transform_motion_path_table_03
};

PATH_TAG CosmicWall2pRailEnemyDispatchPathTag_04 = {
#include "assets/stg34D/cannons_core_sonic_transform_motion_path_04.inc"
    cannons_core_sonic_transform_motion_path_04_fields_0(cosmic_wall_2p_transform_motion_path_table_03, NULL)
};

PATH_TABLE cosmic_wall_2p_transform_motion_path_table_04[67] = {
ASSET_cannons_core_sonic_transform_motion_path_table_04
};

PATH_TAG CosmicWall2pRailEnemyDispatchPathTag_05 = {
#include "assets/stg34D/cannons_core_sonic_transform_motion_path_05.inc"
    cannons_core_sonic_transform_motion_path_05_fields_0(cosmic_wall_2p_transform_motion_path_table_04, NULL)
};

PATH_TABLE cosmic_wall_2p_transform_motion_path_table_05[32] = {
ASSET_cannons_core_sonic_transform_motion_path_table_05
};

PATH_TAG CosmicWall2pRailEnemyDispatchPathTag_06 = {
#include "assets/stg34D/cannons_core_sonic_transform_motion_path_06.inc"
    cannons_core_sonic_transform_motion_path_06_fields_0(cosmic_wall_2p_transform_motion_path_table_05, NULL)
};

PATH_TABLE cosmic_wall_2p_transform_motion_path_table_06[4] = {
ASSET_cannons_core_sonic_transform_motion_path_table_06
};

PATH_TAG CosmicWall2pRailEnemyDispatchPathTag_07 = {
#include "assets/stg34D/cannons_core_sonic_transform_motion_path_07.inc"
    cannons_core_sonic_transform_motion_path_07_fields_0(cosmic_wall_2p_transform_motion_path_table_06, NULL)
};

PATH_TABLE cosmic_wall_2p_transform_motion_path_table_07[11] = {
ASSET_cannons_core_sonic_transform_motion_path_table_07
};

PATH_TAG CosmicWall2pRailEnemyDispatchPathTag_08 = {
#include "assets/stg34D/cannons_core_sonic_transform_motion_path_08.inc"
    cannons_core_sonic_transform_motion_path_08_fields_0(cosmic_wall_2p_transform_motion_path_table_07, NULL)
};

PATH_TABLE cosmic_wall_2p_transform_motion_path_table_08[25] = {
ASSET_cannons_core_sonic_transform_motion_path_table_08
};

PATH_TAG CosmicWall2pRailEnemyDispatchPathTag_09 = {
#include "assets/stg34D/cannons_core_sonic_transform_motion_path_09.inc"
    cannons_core_sonic_transform_motion_path_09_fields_0(cosmic_wall_2p_transform_motion_path_table_08, NULL)
};

PATH_TABLE cosmic_wall_2p_transform_motion_path_table_09[17] = {
ASSET_cannons_core_sonic_transform_motion_path_table_09
};

PATH_TAG CosmicWall2pRailEnemyDispatchPathTag_10 = {
#include "assets/stg34D/cannons_core_sonic_transform_motion_path_10.inc"
    cannons_core_sonic_transform_motion_path_10_fields_0(cosmic_wall_2p_transform_motion_path_table_09, NULL)
};

PATH_TABLE cosmic_wall_2p_transform_motion_path_table_10[11] = {
ASSET_cannons_core_sonic_transform_motion_path_table_10
};

PATH_TAG CosmicWall2pRailEnemyDispatchPathTag_11 = {
#include "assets/stg34D/cannons_core_sonic_transform_motion_path_11.inc"
    cannons_core_sonic_transform_motion_path_11_fields_0(cosmic_wall_2p_transform_motion_path_table_10, NULL)
};

PATH_TABLE cosmic_wall_2p_transform_motion_path_table_11[27] = {
ASSET_cannons_core_sonic_transform_motion_path_table_11
};

PATH_TAG CosmicWall2pRailEnemyDispatchPathTag_12 = {
#include "assets/stg34D/cannons_core_sonic_transform_motion_path_12.inc"
    cannons_core_sonic_transform_motion_path_12_fields_0(cosmic_wall_2p_transform_motion_path_table_11, NULL)
};

#include "samt/ninja/njmotion.h"

NJS_MKEY_F cosmic_wall_2p_path_enemy_routes_vector_keys[2] = {
ASSET_cosmic_wall_2p_path_enemy_routes_vector_keys
};

NJS_MKEY_A cosmic_wall_2p_path_enemy_routes_angle_keys_01[2] = {
ASSET_cosmic_wall_2p_path_enemy_routes_angle_keys_01
};

NJS_MKEY_A cosmic_wall_2p_path_enemy_routes_angle_keys_02[5] = {
ASSET_cosmic_wall_2p_path_enemy_routes_angle_keys_02
};

NJS_MKEY_A cosmic_wall_2p_path_enemy_routes_angle_keys_03[4] = {
ASSET_cosmic_wall_2p_path_enemy_routes_angle_keys_03
};

NJS_MKEY_A cosmic_wall_2p_path_enemy_routes_angle_keys_04[5] = {
ASSET_cosmic_wall_2p_path_enemy_routes_angle_keys_04
};

NJS_MDATA2 cosmic_wall_2p_path_enemy_routes_motion_tracks[5] = {
#include "assets/stg53D/cosmic_wall_2p_path_enemy_routes_motion_tracks.inc"
    { cosmic_wall_2p_path_enemy_routes_motion_tracks_fields_0(cosmic_wall_2p_path_enemy_routes_vector_keys, NULL) },
    { cosmic_wall_2p_path_enemy_routes_motion_tracks_fields_1(NULL, cosmic_wall_2p_path_enemy_routes_angle_keys_01) },
    { cosmic_wall_2p_path_enemy_routes_motion_tracks_fields_2(NULL, cosmic_wall_2p_path_enemy_routes_angle_keys_02) },
    { cosmic_wall_2p_path_enemy_routes_motion_tracks_fields_3(NULL, cosmic_wall_2p_path_enemy_routes_angle_keys_03) },
    { cosmic_wall_2p_path_enemy_routes_motion_tracks_fields_4(NULL, cosmic_wall_2p_path_enemy_routes_angle_keys_04) },
};

NJS_MOTION cosmic_wall_2p_path_enemy_routes_motion = {
#include "assets/stg53D/cosmic_wall_2p_path_enemy_routes_motion.inc"
    cosmic_wall_2p_path_enemy_routes_motion_fields_0(cosmic_wall_2p_path_enemy_routes_motion_tracks)
};

#include "assets/stg53D/path_enemy_routes_part_02.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

NJS_VECTOR cosmic_wall_2p_scene_motion_keys_vectors_01[68] = {
ASSET_cosmic_wall_2p_scene_motion_keys_vectors_01
};

NJS_VECTOR cosmic_wall_2p_scene_motion_keys_vectors_02[68] = {
ASSET_cosmic_wall_2p_scene_motion_keys_vectors_02
};

NJS_VECTOR cosmic_wall_2p_scene_motion_keys_vectors_03[68] = {
ASSET_cosmic_wall_2p_scene_motion_keys_vectors_03
};

NJS_VECTOR cosmic_wall_2p_scene_motion_keys_vectors_04[68] = {
ASSET_cosmic_wall_2p_scene_motion_keys_vectors_04
};

NJS_MKEY_P cosmic_wall_2p_scene_motion_keys_shape_keys[4] = {
#include "assets/stg53D/cosmic_wall_2p_scene_motion_keys_shape_keys.inc"
    { cosmic_wall_2p_scene_motion_keys_shape_keys_fields_0(cosmic_wall_2p_scene_motion_keys_vectors_01) },
    { cosmic_wall_2p_scene_motion_keys_shape_keys_fields_1(cosmic_wall_2p_scene_motion_keys_vectors_02) },
    { cosmic_wall_2p_scene_motion_keys_shape_keys_fields_2(cosmic_wall_2p_scene_motion_keys_vectors_03) },
    { cosmic_wall_2p_scene_motion_keys_shape_keys_fields_3(cosmic_wall_2p_scene_motion_keys_vectors_04) },
};

NJS_MDATA2 cosmic_wall_2p_scene_motion_keys_motion_tracks[5] = {
#include "assets/stg53D/cosmic_wall_2p_scene_motion_keys_motion_tracks.inc"
    { cosmic_wall_2p_scene_motion_keys_motion_tracks_fields_0(cosmic_wall_2p_scene_motion_keys_shape_keys, NULL) },
    { cosmic_wall_2p_scene_motion_keys_motion_tracks_fields_1(NULL, NULL) },
    { cosmic_wall_2p_scene_motion_keys_motion_tracks_fields_2(NULL, NULL) },
    { cosmic_wall_2p_scene_motion_keys_motion_tracks_fields_3(NULL, NULL) },
    { cosmic_wall_2p_scene_motion_keys_motion_tracks_fields_4(NULL, NULL) },
};

#include "assets/stg53D/rail_enemy_display.inc"


#include <common/chain_enemy_work.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern Sint16 cosmic_wall_2p_chunk_scene_polygons_05[];
extern NJS_TEXLIST cosmic_wall_2p_chunk_scene_texture_list;
extern NJS_CNK_OBJECT cosmic_wall_2p_chunk_scene_object_05;
extern NJS_MOTION cosmic_wall_2p_path_enemy_routes_motion;
extern NJS_MOTION CosmicWall2pRailEnemyDispatchMotion;
extern s8 defaultObjectLightIndex;

void ApplyIndexedLight(s32 mode);
void EnemyDrawShadow(taskwk *work, EnemyWork *enemy);
void njCnkDrawCachedShapeMotion(NJS_CNK_OBJECT *object, NJS_MOTION *motion, NJS_MOTION *shape, f32 frame);

void RailEnemyDisplay(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;
    u8 framePad[40]; // stack padding

    ApplyIndexedLight(9);
    if (work->mode != 1) {
        cosmic_wall_2p_chunk_scene_polygons_05[9] =
            (cosmic_wall_2p_chunk_scene_polygons_05[9] & 0xC000) | ((enemy->textureFrame >> 1) + 4);

        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y + 0x8000);
        njSetTexture(&cosmic_wall_2p_chunk_scene_texture_list);
        njCnkDrawCachedShapeMotion(&cosmic_wall_2p_chunk_scene_object_05, &cosmic_wall_2p_path_enemy_routes_motion, &CosmicWall2pRailEnemyDispatchMotion, enemy->animation.frame);
        njPopMatrixEx();

        if (work->btimer & 2)
            EnemyDrawShadow(work, enemy);
    }
    ApplyIndexedLight(defaultObjectLightIndex);
}




#include <common/chain_enemy_work.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>

extern NJS_MDATA2 cosmic_wall_2p_scene_motion_keys_motion_tracks[5];
extern NJS_MOTION cosmic_wall_2p_path_enemy_routes_motion;
extern PATH_TAG CosmicWall2pRailEnemyDispatchPathTag_01;
extern PATH_TAG CosmicWall2pRailEnemyDispatchPathTag_02;
extern PATH_TAG CosmicWall2pRailEnemyDispatchPathTag_03;
extern PATH_TAG CosmicWall2pRailEnemyDispatchPathTag_04;
extern PATH_TAG CosmicWall2pRailEnemyDispatchPathTag_05;
extern PATH_TAG CosmicWall2pRailEnemyDispatchPathTag_06;
extern PATH_TAG CosmicWall2pRailEnemyDispatchPathTag_07;
extern PATH_TAG CosmicWall2pRailEnemyDispatchPathTag_08;
extern PATH_TAG CosmicWall2pRailEnemyDispatchPathTag_09;
extern PATH_TAG CosmicWall2pRailEnemyDispatchPathTag_10;
extern PATH_TAG CosmicWall2pRailEnemyDispatchPathTag_11;
extern PATH_TAG CosmicWall2pRailEnemyDispatchPathTag_12;

NJS_MOTION CosmicWall2pRailEnemyDispatchMotion = {
#include "assets/stg53D/CosmicWall2pRailEnemyDispatchMotion.inc"
    CosmicWall2pRailEnemyDispatchMotion_fields_0(cosmic_wall_2p_scene_motion_keys_motion_tracks)
};

CCL_INFO CosmicWall2pRailEnemyDispatchCollisionShapes[2] = {
ASSET_CosmicWall2pRailEnemyDispatchCollisionShapes
};

PATH_TAG *CosmicWall2pRailEnemyDispatchPathPointers[12] = {
    &CosmicWall2pRailEnemyDispatchPathTag_01, &CosmicWall2pRailEnemyDispatchPathTag_02, &CosmicWall2pRailEnemyDispatchPathTag_03, &CosmicWall2pRailEnemyDispatchPathTag_04,
    &CosmicWall2pRailEnemyDispatchPathTag_05, &CosmicWall2pRailEnemyDispatchPathTag_06, &CosmicWall2pRailEnemyDispatchPathTag_07, &CosmicWall2pRailEnemyDispatchPathTag_08,
    &CosmicWall2pRailEnemyDispatchPathTag_09, &CosmicWall2pRailEnemyDispatchPathTag_10, &CosmicWall2pRailEnemyDispatchPathTag_11, &CosmicWall2pRailEnemyDispatchPathTag_12,
};

EnemyMotionEntry CosmicWall2pRailEnemyDispatchEnemyMotionEntryValues[1] = {
#include "assets/stg53D/CosmicWall2pRailEnemyDispatchEnemyMotionEntryValues.inc"
    { CosmicWall2pRailEnemyDispatchEnemyMotionEntryValues_fields_0(&cosmic_wall_2p_path_enemy_routes_motion) },
};

#include <common/chain_enemy_work.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>

#include <MAIN/set_range_api.h>
extern void EnemySavePositionAndReward(taskwk *work, EnemyWork *enemy);
extern void EnemyUpdateAnimation(EnemyAnimation *animation);
extern void RailEnemyRecover(task *tp, taskwk *work, EnemyWork *enemy);
extern void RailEnemyTryActivate(task *tp, taskwk *work, EnemyWork *enemy);
size_assert(EnemyWork, 0x210);
static_assert(offsetof(EnemyWork, textureFrame) == 0x4E);
static_assert(offsetof(EnemyWork, animation) == 0x1E0);

/** Wake the rail enemy at its activation point, update recovery, and finish defeat even when players move out of range. */
void EnemyPathChaos(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;

    if (work->mode != 0 && work->mode != 2 && work->mode != 5 && CheckRangeOut(tp)) {
        return;
    }

    switch (work->mode) {
    case 0:
        RailEnemyInitialize(tp, work);
        return;
    case 2:
        RailEnemyUpdateActiveRecovery(tp, work, enemy);
        break;
    case 3:
        RailEnemyUpdateActiveRecovery(tp, work, enemy);
        break;
    case 4:
        RailEnemyRecover(tp, work, enemy);
        break;
    case 5:
        RailEnemySetDeadMode(work, enemy);
        /* fall through */
    case 6:
        RailEnemyDeadOut(tp);
        return;
    case 1:
        RailEnemyTryActivate(tp, work, enemy);
        return;
    }

    if (!sa2GameState.timeStopMask) {
        EnemySavePositionAndReward(work, enemy);
        EnemyUpdateAnimation(&enemy->animation);
        ++enemy->textureFrame;
        if (enemy->textureFrame > 12) {
            enemy->textureFrame = 0;
        }
    }

    if (work->mode != 5) {
        CCL_Entry(tp);
    }
}

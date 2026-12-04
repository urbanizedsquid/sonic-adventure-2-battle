#ifndef MAIN_STAGE_START_ASSETS_H
#define MAIN_STAGE_START_ASSETS_H
#include "samt/core.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

typedef struct StageStart {
    s16 stage;
    s16 yaw[3];
    NJS_POINT3 position[3];
} StageStart;
typedef struct StagePairStart {
    s16 stage;
    s16 yaw[2];
    NJS_POINT3 position[2];
} StagePairStart;
typedef struct CameraMotionAsset {
    NJS_MDATA4 keys;
    NJS_MOTION motion;
} CameraMotionAsset;
typedef struct StagePlacement {
    s16 stage;
    s16 yaw;
    NJS_POINT3 position;
} StagePlacement;

extern CameraMotionAsset shared_result_walker_camera_asset;
extern StageStart stage_alternate_sonic[21];
extern StageStart stage_alternate_shadow[18];
extern StageStart stage_alternate_knuckles[18];
extern StageStart stage_alternate_rouge[17];
extern StageStart stage_alternate_tails[2];
extern StageStart stage_alternate_eggwalker[22];
extern StageStart stage_alternate_tailswalker[20];
extern StageStart stage_alternate_supersonic[3];
extern StageStart stage_alternate_supershadow[3];
extern StageStart stage_normal_sonic[22];
extern StageStart stage_normal_shadow[19];
extern StageStart stage_normal_knuckles[18];
extern StageStart stage_normal_rouge[18];
extern StageStart stage_normal_eggwalker[21];
extern StageStart stage_normal_tailswalker[19];
extern StageStart stage_normal_supersonic[3];
extern StageStart stage_normal_supershadow[3];
extern StagePairStart stage_versus_sonic[12];
extern StagePairStart stage_versus_shadow[12];
extern StagePairStart stage_versus_knuckles[12];
extern StagePairStart stage_versus_rouge[12];
extern StagePairStart stage_versus_eggwalker[11];
extern StagePairStart stage_versus_tailswalker[11];
extern StagePairStart stage_mission_sonic[9];
extern StagePairStart stage_mission_shadow[6];
extern StagePairStart stage_mission_knuckles[7];
extern StagePairStart stage_mission_rouge[6];
extern StagePairStart stage_mission_eggwalker[7];
extern StagePairStart stage_mission_tailswalker[6];
extern StagePlacement stage_shared_starts[3];

#endif

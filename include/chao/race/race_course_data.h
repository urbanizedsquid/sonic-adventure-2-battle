#ifndef CHAO_STG_RACE_COURSE_DATA_H
#define CHAO_STG_RACE_COURSE_DATA_H

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njdraw.h>
#include <samt/sonic/motion.h>

struct _OBJ_ITEMTABLE;

extern NJS_TEXANIM RaceScenerySpriteFrames[2];
extern GJS_OBJECT *RaceSceneryNeutralLandObjects[8];
extern NJS_POINT3 ChaostgraceAlRaceSceneryPositions[8];
extern char ALO_RacePitfallExecutorTaskName[24];
extern char ALO_RaceFruitTaskName[14];
extern MOTION_TABLE ChaostgraceAlRaceSceneryMotionTable[3];
extern struct _OBJ_ITEMTABLE ChaostgraceAlRaceObjectTablePlacementCatalog;

#endif

#ifndef STAGE12_ENEMY_DATA_GC_H
#define STAGE12_ENEMY_DATA_GC_H
#include "samt/core.h"
#include "samt/sonic/task/taskexec.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "OBJECT/enemy_motion_entry_gc.h"
#include <stddef.h>
/* Exact current path-owner declarations, now shared with its controller. */
typedef struct {
    Sint16 angleX;
    Sint16 angleZ;
    Float length;
    NJS_POINT3 position;
} StagePathAnglePointGC;
typedef struct {
    NJS_VECTOR normal;
    Float length;
    NJS_POINT3 position;
} StagePathNormalPointGC;
typedef struct {
    Sint16 format;
    Sint16 count;
    Float totalLength;
    void *points;
    task_exec taskCallback;
} StagePathHeaderGC;
typedef char StagePath16[sizeof(StagePathHeaderGC)==16?1:-1];
typedef char StageAnglePoint20[sizeof(StagePathAnglePointGC)==20?1:-1];
typedef char StageNormalPoint28[sizeof(StagePathNormalPointGC)==28?1:-1];
typedef char StagePathPoints8[offsetof(StagePathHeaderGC,points)==8?1:-1];
#endif

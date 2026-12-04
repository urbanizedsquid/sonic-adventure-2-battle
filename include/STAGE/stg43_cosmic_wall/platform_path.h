#ifndef STAGE43_PLATFORM_PATH_H
#define STAGE43_PLATFORM_PATH_H

#include <OBJECT/stage12_enemy_data_gc.h>

typedef struct Stage43PlatformPathPoint {
    Sint16 angleX;
    Sint16 angleZ;
    Float length;
    union {
        NJS_POINT3 position;
        Float positionComponent[3];
    };
} Stage43PlatformPathPoint;

size_assert(Stage43PlatformPathPoint, 20);
static_assert(offsetof(Stage43PlatformPathPoint, angleX) == 0);
static_assert(offsetof(Stage43PlatformPathPoint, angleZ) == 2);
static_assert(offsetof(Stage43PlatformPathPoint, length) == 4);
static_assert(offsetof(Stage43PlatformPathPoint, position) == 8);
static_assert(offsetof(Stage43PlatformPathPoint, positionComponent) == 8);

extern StagePathHeaderGC cosmic_wall_scene_stage_path_header_gc_01;
extern StagePathHeaderGC cosmic_wall_scene_stage_path_header_gc_02;

#endif

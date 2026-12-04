#ifndef BOSS_BIOLIZARD_PATH_SPRITE_WORK_H
#define BOSS_BIOLIZARD_PATH_SPRITE_WORK_H

#include <MAIN/path_local.h>

typedef struct BiolizardPathSpriteWork {
    f32 speed;
    f32 distance;
    u16 point_index;
    u16 point_count;
    Angle pitch_step;
    Angle yaw_step;
    NJS_VECTOR direction;
    ShortAnglePathPoint *point;
} BiolizardPathSpriteWork;

size_assert(BiolizardPathSpriteWork, 0x24);
static_assert(offsetof(BiolizardPathSpriteWork, direction) == 0x14);
static_assert(offsetof(BiolizardPathSpriteWork, point) == 0x20);

void BL1GetPathDirection(const ShortAnglePathPoint *point, NJS_VECTOR *direction);
void BL1PathSpriteExec(task *tp);
task *CreateBL1PathSprite(task *parent, ShortAnglePathPoint *point, s8 count);

#endif

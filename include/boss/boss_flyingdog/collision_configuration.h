#ifndef FDOG_COLLISION_CONFIGURATION_H
#define FDOG_COLLISION_CONFIGURATION_H

#include <samt/core.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <stddef.h>

typedef struct FdogColliderPosition
{
    CCL_INFO *info;
    const NJS_POINT3 *anchor;
    NJS_POINT3 offset;
} FdogColliderPosition;

typedef struct
{
    s8 side;
    s8 index;
} FdogPort;

size_assert(CCL_INFO, 0x30);
size_assert(FdogColliderPosition, 0x14);
static_assert(offsetof(FdogColliderPosition, anchor) == 0x4);
static_assert(offsetof(FdogColliderPosition, offset) == 0x8);
size_assert(FdogPort, 0x2);
static_assert(offsetof(FdogPort, side) == 0x0);
static_assert(offsetof(FdogPort, index) == 0x1);

extern NJS_POINT3 flying_dog_boss_controller_points_6_storage;
extern CCL_INFO flying_dog_boss_controller_collision_shapes[7];
extern FdogColliderPosition flying_dog_boss_controller_fdog_collider_position_records[7];
extern char flying_dog_boss_flying_dog_exec_text[18];
extern s32 flying_dog_boss_controller_signed_words_1[9];
extern s32 flying_dog_boss_controller_signed_words_2[9];
extern FdogPort flying_dog_boss_controller_fdog_port_records[12];

#endif

#ifndef HOTSHOT_COLLISION_CONFIGURATION_H
#define HOTSHOT_COLLISION_CONFIGURATION_H

#include <samt/core.h>
#include <samt/sonic/c_colli/ccl_info.h>

typedef struct HotshotCollisionOffset
{
    CCL_INFO *info;
    const NJS_POINT3 *position;
    NJS_VECTOR offset;
} HotshotCollisionOffset;

typedef struct
{
    s8 side;
    s8 index;
} HotshotPort;

size_assert(CCL_INFO, 0x30);
size_assert(HotshotCollisionOffset, 0x14);
size_assert(HotshotPort, 2);

extern NJS_POINT3 hot_shot_body_joint_state_points_8;
extern NJS_POINT3 hot_shot_body_joint_state_points_9;
extern NJS_POINT3 hot_shot_body_joint_state_points_10;
extern CCL_INFO hot_shot_boss_actor_collision_shapes[9];
extern HotshotCollisionOffset hot_shot_boss_actor_hotshot_collision_offset_records[9];
extern char hot_shot_boss_hot_shot_exec_text[16];
extern HotshotPort hot_shot_boss_actor_hotshot_port_records[12];

#endif
